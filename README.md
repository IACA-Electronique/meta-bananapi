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
| Yocto compatibility | `scarthgap` : Yocto Project 5.0 (LTS) |

## Supported boards

See conf/machine/ for the complete, up-to-date list of machine definitions. Machines follow the `bananapi-<board>` naming convention.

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