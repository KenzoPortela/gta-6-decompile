#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141975b40.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140551300.h"
#include "unsorted/140be9070.h"
#include "unsorted/140e143b0.h"
#include "unsorted/14176a630.h"
#include "unsorted/1418d1ff0.h"
#include "unsorted/141a19200.h"
#include "unsorted/141b39de0.h"
#include "unsorted/141cd6bd0.h"
#include "unsorted/1420012e0.h"
#include "unsorted/142001310.h"
#include "unsorted/142001340.h"
#include "unsorted/143065af0.h"
#include "unsorted/14308c2e0.h"
#include "unsorted/1431a7000.h"
#include "unsorted/1431a7040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/145d3bcd0.h"
#include "unsorted/145d3bd00.h"
#include "unsorted/145d3bd30.h"

void sub_141975b40(struct s_141975b50_0 *a1, struct s_141975b40_1 *a2)
{
    sub_141975b50(a1, a2->f0x0_32, a2->f0x8_64); return;
}

void sub_141975b50(struct s_141975b50_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_1418d1ff0_1 *v1;
    struct s_141975ba0_0 *v2;
    struct s_141975b50_32 *v3;
    uint8_t v4;

    v1 = (struct s_1418d1ff0_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141975ba0_0 *)a1->f0x250_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141975b50_32 *)a1->f0x240_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x3c_8 & 0x10) >> 4;
    }
    sub_141975ba0(v2, a2, a3, v1, v4);
    return;
}

void sub_141975ba0(struct s_141975ba0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3, struct s_1418d1ff0_1 *a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v11, *v12, *v18;
    uint64_t v4, v5, v19;
    uint32_t v6, v8, v9, v10, v13, v17;
    struct s_141975ba0_33 *v7;
    struct s_141cd6bd0_0 *v14;
    struct s_1418d1ff0_0 *v15;
    struct s_141975ba0_32 *v16;
    struct s_1430685c0_0 *v20;
    struct s_1430685c0_0 *v21;
    uint8_t local_68[16];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 != 0x39958261) {
        return;
    }
    v1 = a5;
    if ((uint8_t)sub_1420012e0(a3) == 0) {
        if ((uint8_t)sub_142001340(a3) == 0) {
            if ((uint8_t)sub_142001310(a3) == 0) {
                if ((uint8_t)sub_145d3bd00(a3) == 0) {
                    if ((uint8_t)sub_145d3bcd0(a3) == 0) {
                        if ((uint8_t)sub_145d3bd30(a3) != 0) {
                            sub_141b39de0(a1, a4, 0, 0, 1, 1);
                        }
                    } else {
                        v2 = a1->f0x18_16;
                        if (v2 == 0) {
                            return;
                        }
                        v3 = (void *)a1->f0x10_64;
                        v4 = (uint32_t)v2 << 2;
                        v5 = 0;
                        do {
                            v6 = *(uint32_u *)(v3 + v5);
                            if (v6 == 0x1ffff) goto continue_b33;
                            v7 = *(ptr_u *)&g_14ab83d70;
                            v8 = v6 & 0x1ffff;
                            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                            if ((v6 ^ v9) > 0x1ffff) goto continue_b33;
                            v10 = v7->f0x30_32;
                            if ((v9 & v10) != v10) goto continue_b33;
                            v11 = (void *)v7->f0x0_64;
                            if (v11 == NULL) goto continue_b33;
                            v12 = v11 + v8 * v7->f0x8_32;
                            v13 = *(uint32_u *)(v12 + 200);
                            sub_1431a7000(a3, local_68);
                            if (v13 == *(uint32_u *)local_68) {
                                sub_1431a7040(a3, local_68);
                                sub_14306c050(v12, a4, *(uint32_u *)local_68, 1, 0);
                            }
                        continue_b33:
                            v5 = v5 + 4;
                        } while (v4 != v5);
                    }
                } else {
                    if (v1 != 0) {
                        v14 = (struct s_141cd6bd0_0 *)sub_140e14650(a1->f0x10_64, a1->f0x18_16);
                        if (v14 != NULL) {
                            sub_141cd6bd0(v14, a4, 1); return;
                        }
                    }
                    sub_1431a7000(a3, &local_50);
                    v14 = (struct s_141cd6bd0_0 *)sub_14176ac90(a1->f0x10_64, a1->f0x18_16, local_50, 0, 1);
                    if (v14 != NULL) {
                        sub_141cd6bd0(v14, a4, 1); return;
                    }
                }
            } else {
                if (v1 != 0) {
                    v15 = (struct s_1418d1ff0_0 *)sub_140e14650(a1->f0x10_64, a1->f0x18_16);
                    if (v15 != NULL) {
                        sub_1418d1ff0(v15, a4, 0, 0); return;
                    }
                }
                sub_1431a7000(a3, &local_4c);
                v15 = (struct s_1418d1ff0_0 *)sub_14176ac90(a1->f0x10_64, a1->f0x18_16, local_4c, 0, 1);
                if (v15 != NULL) {
                    sub_1418d1ff0(v15, a4, 0, 0); return;
                }
            }
        } else {
            if (v1 != 0) {
                v16 = (struct s_141975ba0_32 *)sub_140e14650(a1->f0x10_64, a1->f0x18_16);
                if (v16 != NULL) goto L_b9;
            }
            sub_1431a7000(a3, &local_48);
            v16 = (struct s_141975ba0_32 *)sub_14176ac90(a1->f0x10_64, a1->f0x18_16, local_48, 0, 1);
            if (v16 == NULL) {
                return;
            }
        L_b9:
            v16->f0x20b_8 = v16->f0x20b_8 | 0x20;
            sub_141a19200(v16, a4, 1, 0, 0, 0, 1);
        }
    } else if (v1 == 0) {
        *(uint128_t *)local_68 = 0;
        sub_1431a7000(a3, &local_44);
        sub_14308c2e0(a1->f0x10_64, a1->f0x18_16, local_68, local_44);
        v17 = *(uint32_u *)&local_68[4];
        v18 = *(ptr_u *)&local_68[8];
        if (v17 == 0) {
            if (v18 == NULL) {
                return;
            }
        } else {
            v19 = 0;
            do {
                v20 = *(ptr_u *)(v18 + (v19 << 3));
                if (v20 != NULL) {
                    sub_1430685c0(v20, a4, 0, 0);
                }
                v19 = v19 + 1;
            } while (v17 != v19);
        }
        sub_144d9c130(v18);
    } else {
        v21 = (struct s_1430685c0_0 *)sub_140e14650(a1->f0x10_64, a1->f0x18_16);
        if (v21 != NULL) {
            sub_1430685c0(v21, a4, 0, 0); return;
        }
    }
    return;
}
