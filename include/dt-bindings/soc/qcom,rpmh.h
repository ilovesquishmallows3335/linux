/* SPDX-License-Identifier: GPL-2.0 OR X11 */
/*
 * Qualcomm RPMh (Resource Power Manager) bindings
 */

#ifndef _DT_BINDINGS_QCOM_RPMH_H
#define _DT_BINDINGS_QCOM_RPMH_H

/* RPMh resource types */
#define RPMH_RESOURCE_TYPE_REGULATOR		0
#define RPMH_RESOURCE_TYPE_CLK		1
#define RPMH_RESOURCE_TYPE_BW		2
#define RPMH_RESOURCE_TYPE_PMIC		3
#define RPMH_RESOURCE_TYPE_CPU		4
#define RPMH_RESOURCE_TYPE_GPU		5
#define RPMH_RESOURCE_TYPE_DDR		6
#define RPMH_RESOURCE_TYPE_CNOC		7
#define RPMH_RESOURCE_TYPE_SNOC		8
#define RPMH_RESOURCE_TYPE_BIMC		9
#define RPMH_RESOURCE_TYPE_MNOC		10
#define RPMH_RESOURCE_TYPE_LLCC		11
#define RPMH_RESOURCE_TYPE_CUSTOM		12

/* RPMh mandates */
#define RPMH_MANDATE_ACTIVE		0
#define RPMH_MANDATE_SLEEP		1
#define RPMH_MANDATE_WAKE		2
#define RPMH_MANDATE_AUTO		3

/* RPMh regulator modes */
#define RPMH_REGULATOR_MODE_AUTO		0
#define RPMH_REGULATOR_MODE_HPM		1
#define RPMH_REGULATOR_MODE_LPM		2
#define RPMH_REGULATOR_MODE_BYPASS		3

/* RPMh client IDs for SM7225 */
#define RPMH_CLIENT_APPS		0
#define RPMH_CLIENT_MSS		1
#define RPMH_CLIENT_CDSP		2
#define RPMH_CLIENT_WLAN		3
#define RPMH_CLIENT_BT		4
#define RPMH_CLIENT_GPU		5
#define RPMH_CLIENT_CAMERA		6
#define RPMH_CLIENT_VIDEO		7
#define RPMH_CLIENT_DISPLAY		8
#define RPMH_CLIENT_AUDIO		9
#define RPMH_CLIENT_MODEM		10
#define RPMH_CLIENT_USB		11
#define RPMH_CLIENT_PCIE		12
#define RPMH_CLIENT_DDR		13
#define RPMH_CLIENT_BIMC		14
#define RPMH_CLIENT_CNOC		15
#define RPMH_CLIENT_SNOC		16
#define RPMH_CLIENT_CUSTOM		17

/* RPMh regulator names for SM7225 (lagoon) */
/* SMPA - System PMIC A (CPU cores) */
#define RPMH_REG_SMPA1			"rpmh-reg-smpa1"
#define RPMH_REG_SMPA2			"rpmh-reg-smpa2"

/* LDOA - Low DropOut A */
#define RPMH_REG_LDOA1			"rpmh-reg-ldoa1"
#define RPMH_REG_LDOA2			"rpmh-reg-ldoa2"
#define RPMH_REG_LDOA3			"rpmh-reg-ldoa3"
#define RPMH_REG_LDOA4			"rpmh-reg-ldoa4"
#define RPMH_REG_LDOA5			"rpmh-reg-ldoa5"
#define RPMH_REG_LDOA6			"rpmh-reg-ldoa6"
#define RPMH_REG_LDOA7			"rpmh-reg-ldoa7"
#define RPMH_REG_LDOA8			"rpmh-reg-ldoa8"
#define RPMH_REG_LDOA9			"rpmh-reg-ldoa9"
#define RPMH_REG_LDOA10			"rpmh-reg-ldoa10"
#define RPMH_REG_LDOA11			"rpmh-reg-ldoa11"
#define RPMH_REG_LDOA12			"rpmh-reg-ldoa12"
#define RPMH_REG_LDOA13			"rpmh-reg-ldoa13"
#define RPMH_REG_LDOA14			"rpmh-reg-ldoa14"
#define RPMH_REG_LDOA15			"rpmh-reg-ldoa15"
#define RPMH_REG_LDOA16			"rpmh-reg-ldoa16"
#define RPMH_REG_LDOA17			"rpmh-reg-ldoa17"
#define RPMH_REG_LDOA18			"rpmh-reg-ldoa18"
#define RPMH_REG_LDOA19			"rpmh-reg-ldoa19"
#define RPMH_REG_LDOA20			"rpmh-reg-ldoa20"
#define RPMH_REG_LDOA21			"rpmh-reg-ldoa21"
#define RPMH_REG_LDOA22			"rpmh-reg-ldoa22"

/* LDOE - Low DropOut E */
#define RPMH_REG_LDOE1			"rpmh-reg-ldoe1"
#define RPMH_REG_LDOE2			"rpmh-reg-ldoe2"
#define RPMH_REG_LDOE3			"rpmh-reg-ldoe3"
#define RPMH_REG_LDOE4			"rpmh-reg-ldoe4"
#define RPMH_REG_LDOE5			"rpmh-reg-ldoe5"
#define RPMH_REG_LDOE6			"rpmh-reg-ldoe6"
#define RPMH_REG_LDOE7			"rpmh-reg-ldoe7"
#define RPMH_REG_LDOE8			"rpmh-reg-ldoe8"
#define RPMH_REG_LDOE9			"rpmh-reg-ldoe9"
#define RPMH_REG_LDOE10			"rpmh-reg-ldoe10"
#define RPMH_REG_LDOE11			"rpmh-reg-ldoe11"

/* SMP - System Management Power */
#define RPMH_REG_SMPS1			"rpmh-reg-smps1"
#define RPMH_REG_SMPS2			"rpmh-reg-smps2"
#define RPMH_REG_SMPS3			"rpmh-reg-smps3"
#define RPMH_REG_SMPS4			"rpmh-reg-smps4"
#define RPMH_REG_SMPS5			"rpmh-reg-smps5"

/* GFX - Graphics */
#define RPMH_REG_GFXLVL			"rpmh-reg-gfxlvl"

/* MX - Mixed */
#define RPMH_REG_MXLVL			"rpmh-reg-mxlvl"

/* CX - Compute */
#define RPMH_REG_CXLVL			"rpmh-reg-cxlvl"

/* BOB - Buck Output Boost */
#define RPMH_REG_BOBE1			"rpmh-reg-bobe1"

/* SMPE - System Management Power E */
#define RPMH_REG_SMPE8			"rpmh-reg-smpe8"

/* RPMh clock names */
#define RPMH_CLK_CX			"rpmh-clk-cx"
#define RPMH_CLK_CXO			"rpmh-clk-cxo"
#define RPMH_CLK_GPLL0			"rpmh-clk-gpll0"
#define RPMH_CLK_GPLL1			"rpmh-clk-gpll1"
#define RPMH_CLK_GPLL2			"rpmh-clk-gpll2"
#define RPMH_CLK_GPLL3			"rpmh-clk-gpll3"
#define RPMH_CLK_GPLL4			"rpmh-clk-gpll4"
#define RPMH_CLK_GPLL5			"rpmh-clk-gpll5"
#define RPMH_CLK_GPLL6			"rpmh-clk-gpll6"
#define RPMH_CLK_GPLL7			"rpmh-clk-gpll7"
#define RPMH_CLK_GPLL8			"rpmh-clk-gpll8"
#define RPMH_CLK_GPLL9			"rpmh-clk-gpll9"

#define RPMH_CLK_PROV_NAME			"qcom,rpmh-clk"

#endif