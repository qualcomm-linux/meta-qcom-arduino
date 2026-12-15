FILESEXTRAPATHS:prepend := "${THISDIR}/linux-qcom-6.18:"

# 0001-0023: qualcomm-linux/kernel#1665 (VENTUNO Q upstream backports for
# qcom-6.18.y), as of its head f73f3167f7b8. Drop them once that is merged
# and linux-qcom moves to a tag that has it.
SRC_URI:append:ventuno-q = " \
    file://0001-UPSTREAM-dt-bindings-leds-nxp-pca963x-Fix-reg-maximu.patch \
    file://0002-UPSTREAM-dt-bindings-leds-nxp-pca963x-Add-multicolor.patch \
    file://0003-UPSTREAM-leds-pca963x-Add-multicolor-LED-class-suppo.patch \
    file://0004-UPSTREAM-arm64-dts-qcom-monaco-arduino-monza-Add-GPI.patch \
    file://0005-UPSTREAM-arm64-dts-qcom-monaco-arduino-monza-microco.patch \
    file://0006-UPSTREAM-arm64-dts-qcom-monaco-arduino-monza-Rework-.patch \
    file://0007-UPSTREAM-phy-qcom-qmp-usb-Prevent-unnecessary-PM-run.patch \
    file://0008-BACKPORT-net-stmmac-fix-transmit-interrupt-coalescin.patch \
    file://0009-BACKPORT-power-sequencing-pcie-m2-Add-QCA2066-QCNFA7.patch \
    file://0010-UPSTREAM-power-sequencing-Add-pwrseq_is_controllable.patch \
    file://0011-UPSTREAM-power-sequencing-pcie-m2-Report-power-contr.patch \
    file://0012-UPSTREAM-power-sequencing-qcom-wcn-Report-power-cont.patch \
    file://0013-Revert-FROMLIST-Bluetooth-hci_qca-Set-bt_en_availabl.patch \
    file://0014-Revert-FROMLIST-Bluetooth-hci_qca-Rename-power_ctrl_.patch \
    file://0015-Revert-FROMLIST-Bluetooth-hci_qca-Add-M.2-Bluetooth-.patch \
    file://0016-FROMGIT-Bluetooth-hci_qca-Add-M.2-Bluetooth-device-s.patch \
    file://0017-FROMGIT-Bluetooth-hci_qca-Rename-power_ctrl_enabled-.patch \
    file://0018-BACKPORT-Bluetooth-hci_qca-Set-bt_en_available-from-.patch \
    file://0019-BACKPORT-Bluetooth-hci_qca-Embed-bt_power-in-struct-.patch \
    file://0020-FROMGIT-Bluetooth-hci_qca-Support-QCA2066-on-M.2-con.patch \
    file://0021-BACKPORT-Bluetooth-hci_qca-Flatten-struct-qca_power-.patch \
    file://0022-FROMGIT-dt-bindings-connector-pcie-m2-e-Add-vendor-L.patch \
    file://0023-BACKPORT-arm64-defconfig-Enable-EMC2305-and-PCA963x-.patch \
    file://0024-arm64-dts-qcom-monaco-arduino-monza-Add-QCA2066-M.2-.patch \
    file://0025-arm64-dts-qcom-monaco-Move-eMMC-CQE-support-from-SoC.patch \
"
