/*
 * Copyright (c) 2026
 *
 * SPDX-License-Identifier:	GPL-2.0+
 *
 * RTL8367S 3xGE LAN switch support for IPQ5332 (H3C NE36 Pro).
 *
 * The switch is connected to UNIPHY1 (SGMII+/HSGMII 2.5 Gbps) and answers on
 * the MDIO bus at address 29.  Internal registers are accessed through the
 * Realtek indirect SMI scheme (PHY regs 31/23/24/25/21).
 */

#ifndef _IPQ_RTL8367S_H
#define _IPQ_RTL8367S_H

#include <common.h>
#include <net.h>

#define RTL8367S_MDIO_ADDR_DEFAULT	29

typedef struct {
	u32 mdio_addr;
	int chip_detect;
	u32 last_link;
} ipq_rtl8367s_swt_cfg_t;

struct phy_ops;

extern int ipq_rtl8367s_switch_init(ipq_rtl8367s_swt_cfg_t *swt_cfg);
extern int ipq_rtl8367s_link_update(ipq_rtl8367s_swt_cfg_t *swt_cfg);
extern int ipq_rtl8367s_phy_init(struct phy_ops **ops, u32 phy_addr);

#endif /* _IPQ_RTL8367S_H */
