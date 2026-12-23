SECTION = "kernel"
LICENSE = "GPL-2.0-only"
LIC_FILES_CHKSUM = "file://COPYING;md5=bbea815ee2795b2f4230826c0c6b8814"
COMPATIBLE_MACHINE = "(sun8i)"

inherit kernel

require linux.inc

LINUX_VERSION = "${PV}"

# Since we're not using git, this doesn't make a difference, but we need to fill
# in something or kernel-yocto.bbclass will fail.
KBRANCH ?= "master"

DEPENDS += "rsync-native"

# Pull in the devicetree files into the rootfs
RDEPENDS_${KERNEL_PACKAGE_NAME}-base += "kernel-devicetree"

KERNEL_EXTRA_ARGS += "LOADADDR=${UBOOT_ENTRYPOINT}"

S = "${UNPACKDIR}/linux-${PV}"

# get release version 5.x or 6.x based on version
KRELEASE = "${@d.getVar('PV', True).split('.')[0]}"

SRC_URI = "https://www.kernel.org/pub/linux/kernel/v${KRELEASE}.x/linux-${PV}.tar.xz \
	   file://defconfig \
	   file://sunxi-kmeta;type=kmeta;name=sunxi-kmeta;destsuffix=sunxi-kmeta \
"

FILES_${KERNEL_PACKAGE_NAME}-base:append = " ${nonarch_base_libdir}/modules/${KERNEL_VERSION}/modules.builtin.modinfo"

# **********************************************************************************************************************

# Requiered features
SRC_URI:append:sun8i = " file://axp20x.cfg"

# Optionnal features
SRC_URI:append:sun8i = " ${@bb.utils.contains('MACHINE_FEATURES', 'otg-mass-storage', 'file://otg_mass_storage_gadget.cfg', '', d)}"
SRC_URI:append:sun8i = " ${@bb.utils.contains('MACHINE_FEATURES', 'cam', 'file://cam.cfg', '', d)}"

# Patches
SRC_URI:append:bananapi-m2-ultra = " \
    file://patches/0007-drivers-mmc-host-sunxi-mmc-fix-banana-m2-ultra-emmc.patch \
"
