# meta-bananapi

Official Yocto Project / OpenEmbedded BSP layer for **Banana Pi** boards, maintained by the manufacturer.

This layer provides machine definitions, board support packages, device trees, and hardware configuration files enabling you to build customized Linux images for Banana Pi boards with the Yocto Project build system.

## Layer information

| Property | Value |
|---|---|
| Layer name | `meta-bananapi` |
| Layer type | BSP (Board Support Package) |
| Maintainer | Julien FAURE |
| License | MIT |
| Yocto compatibility | `wrynose` : Yocto Project 6.0 (LTS) |

## Supported boards

| Board name | Support state | Tested | Notes |
|---|---|---|---|
| [Banana Pi M2 Ultra](https://docs.banana-pi.org/en/BPI-M2_Ultra/BananaPi_BPI-M2_Ultra) | **✅️ Supported** | ✅️ Yes | - |
| [Banana Pi M2 Plus](https://docs.banana-pi.org/en/BPI-M2_Plus/BananaPi_BPI-M2_Plus) | **✅️ Supported** | ✅️ Yes | - |
| [Banana Pi M2 Zero](https://docs.banana-pi.org/en/BPI-M2_Zero/BananaPi_BPI-M2_Zero) | **✅️ Supported** | ✅️ Yes | - |
| [Banana Pi M2 Berry](https://docs.banana-pi.org/en/BPI-M2_Berry/BananaPi_BPI-M2_Berry) | *On the roadmap* | - | - |
| [Banana Pi M1](https://docs.banana-pi.org/en/BPI-M1/BananaPi_BPI-M1) | *On the roadmap* | - | - |

## Dependencies

- `bitbake` : https://git.yoctoproject.org/bitbake
- `meta-yocto` : https://git.yoctoproject.org/meta-yocto
- `core` : https://git.yoctoproject.org/meta-openembedded

## Contributing

Contributions are welcome via GitHub pull requests:

1. Fork the repository
2. Create a topic branch based on the release branch you target
3. Make your changes and test the build
4. Submit a pull request with a clear description

For bugs, feature requests, or hardware questions, please open a GitHub issue.

## License

This layer is released under the MIT license. See [LICENSE](LICENSE) for details. Individual recipes may carry their own licenses, listed in each recipe's LICENSE field.