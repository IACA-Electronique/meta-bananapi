# Common machine configuration for Banana Pi boards on Allwinner SoCs

SOC_FAMILY ??= ""
include conf/machine/include/soc-family.inc

MACHINEOVERRIDES =. "sunxi:"

PREFERRED_PROVIDER_virtual/kernel ?= "linux-mainline"
PREFERRED_VERSION_linux-mainline ?= "6.18.%"
PREFERRED_PROVIDER_u-boot ?= "u-boot"
PREFERRED_PROVIDER_virtual/bootloader ?= "u-boot"

KERNEL_IMAGETYPE ?= "uImage"

IMAGE_FSTYPES += "ext3 tar.gz wic.gz wic.bmap"

MACHINE_EXTRA_RRECOMMENDS = "kernel-modules"

UBOOT_LOCALVERSION = "-g${@d.getVar('SRCPV', True).partition('+')[2][0:7]}"

UBOOT_ENTRYPOINT ?= "0x40008000"

SPL_BINARY ?= "u-boot-sunxi-with-spl.bin"

SERIAL_CONSOLES ?= "115200;ttyS0"
MACHINE_FEATURES ?= "alsa apm keyboard rtc serial screen usbgadget usbhost vfat"

SUNXI_BOOT_SPACE ?= "40"
IMAGE_BOOT_FILES ?= "${KERNEL_IMAGETYPE} boot.scr"

# U-Boot asks for allwinner/<board>.dtb on SoCs that use OF_UPSTREAM (A10,
# A13, V3s, T113...) and for <board>.dtb on the rest, so install both.
def sunxi_dtb_boot_files(d):
    files = []
    for dtb in (d.getVar('KERNEL_DEVICETREE') or '').split():
        name = os.path.basename(dtb)
        files.append(name)
        if dtb != name:
            files.append(name + ';' + dtb)
    return ' '.join(files)

# linux-mainline kernel: ship devicetree blobs to the boot partition
IMAGE_BOOT_FILES += "${@sunxi_dtb_boot_files(d)}"

WKS_FILES ?= "sunxi-sdcard-image.wks.in"
WKS_FILE_DEPENDS ?= "virtual/kernel u-boot"
