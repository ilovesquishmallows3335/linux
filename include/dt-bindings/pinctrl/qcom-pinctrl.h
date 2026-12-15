/* SPDX-License-Identifier: GPL-2.0 OR X11 */
/*
 * Qualcomm pinctrl bindings
 */

#ifndef _DT_BINDINGS_QCOM_PINCTRL_H
#define _DT_BINDINGS_QCOM_PINCTRL_H

/* Pin config parameters */
#define PIN_CONFIG_BIAS_DISABLE		0
#define PIN_CONFIG_BIAS_PULL_UP		1
#define PIN_CONFIG_BIAS_PULL_DOWN	2
#define PIN_CONFIG_BIAS_PULL_PIN_DEFAULT	3
#define PIN_CONFIG_BIAS_BUS_HOLD	4
#define PIN_CONFIG_BIAS_HIGH_IMPEDANCE	5
#define PIN_CONFIG_DRIVE_PUSH_PULL	6
#define PIN_CONFIG_DRIVE_OPEN_DRAIN	7
#define PIN_CONFIG_DRIVE_OPEN_SOURCE	8
#define PIN_CONFIG_DRIVE_STRENGTH	9
#define PIN_CONFIG_DRIVE_STRENGTH_UA	10
#define PIN_CONFIG_INPUT_DEBOUNCE	11
#define PIN_CONFIG_INPUT_ENABLE		12
#define PIN_CONFIG_INPUT_SCHMITT	13
#define PIN_CONFIG_INPUT_SCHMITT_ENABLE	14
#define PIN_CONFIG_OUTPUT		15
#define PIN_CONFIG_OUTPUT_ENABLE	16
#define PIN_CONFIG_PERSIST_STATE	17
#define PIN_CONFIG_POWER_SOURCE		18
#define PIN_CONFIG_SLEEP_HARDWARE_STATE	19

/* Qualcomm-specific pin config */
#define PIN_CONFIG_QCOM_PIN_FUNCTION	0x100
#define PIN_CONFIG_QCOM_PIN_PULL	0x101
#define PIN_CONFIG_QCOM_PIN_DRIVE	0x102
#define PIN_CONFIG_QCOM_PIN_VOLTAGE	0x103

/* Pin functions (mux values) */
#define PIN_FUNC_GPIO			0
#define PIN_FUNC_1			1
#define PIN_FUNC_2			2
#define PIN_FUNC_3			3
#define PIN_FUNC_4			4
#define PIN_FUNC_5			5
#define PIN_FUNC_6			6
#define PIN_FUNC_7			7
#define PIN_FUNC_8			8
#define PIN_FUNC_9			9
#define PIN_FUNC_10			10
#define PIN_FUNC_11			11
#define PIN_FUNC_12			12
#define PIN_FUNC_13			13
#define PIN_FUNC_14			14
#define PIN_FUNC_15			15

/* Pin pull values */
#define PIN_PULL_NONE			0
#define PIN_PULL_UP			1
#define PIN_PULL_DOWN			2
#define PIN_PULL_KEEPER		3

/* Pin drive strength values (in mA) */
#define PIN_DRIVE_2MA			2
#define PIN_DRIVE_4MA			4
#define PIN_DRIVE_6MA			6
#define PIN_DRIVE_8MA			8
#define PIN_DRIVE_10MA			10
#define PIN_DRIVE_12MA			12
#define PIN_DRIVE_14MA			14
#define PIN_DRIVE_16MA			16

/* Voltage levels */
#define PIN_VOLTAGE_1_8V		1800000
#define PIN_VOLTAGE_3_0V		3000000

#endif