#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dd78b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003abe0.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1414855c0.h"
#include "unsorted/141cb4190.h"
#include "unsorted/143dd77b0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d1ec0.h"

uint64_t class_1465b5b40__vf3(void)
{
    struct s_143dd78b0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (*(int32_u *)&g_149a625b8 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_149a625b8);
        if (*(uint32_u *)&g_149a625b8 != -1) {
            v1 = (struct s_143dd78b0_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1498c12f4 = 0xc3d1c5cec6c5b9ba;
            *(uint64_u *)(((char *)((void *)&g_1498c12f4)) + 8) = 0x86cdc7c4c7d3c2de;
            *(uint8_t *)g_1498c1304 = 0;
            atexit(sub_143dd7e20);
            sub_1455db934(&g_149a625b8);
            v1 = (struct s_143dd78b0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1498c1304 == 0) {
        *(uint8_t *)g_1498c1304 = 1;
        v2 = 0xfffffffffffffff0;
        v3 = 137;
        do {
            *(uint8_t *)(g_1498c1315 + v2) = *(uint8_t *)(g_1498c1304 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1498c1305;
}

int32_t class_1465b5b40::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28,
        v30, v32, v34;
    int32_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v33;
    uint32_t v31;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteId",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b7;
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CallsiteId")), this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b7:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteHitsNb",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b13;
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CallsiteHitsNb")), this->f0x24_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b13:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteCurrNb",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b19;
                v9 = v9 + 4;
            } while ((uint64_t)((int64_t)v8 << 2) != v9);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CallsiteCurrNb")), this->f0x28_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteType",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) goto L_b25;
                v12 = v12 + 4;
            } while ((uint64_t)((int64_t)v11 << 2) != v12);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CallsiteType")), this->f0x2c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b25:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqUrl",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v15) == (uint32_t)v13) goto L_b31;
                v15 = v15 + 4;
            } while ((uint64_t)((int64_t)v14 << 2) != v15);
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("ReqUrl")), ((char *)((void *)this)) + 48) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b31:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TknNbAvail",   &v16);
        v17 = a3->f0x18_32;
        if (v17 != 0) {
            v18 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v16) goto L_b37;
                v18 = v18 + 4;
            } while ((uint64_t)((int64_t)v17 << 2) != v18);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("TknNbAvail"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b37:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TknNbUsed",   &v19);
        v20 = a3->f0x18_32;
        if (v20 != 0) {
            v21 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v19) goto L_b43;
                v21 = v21 + 4;
            } while ((uint64_t)((int64_t)v20 << 2) != v21);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("TknNbUsed"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b43:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BucketMax",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v22) goto L_b49;
                v24 = v24 + 4;
            } while ((uint64_t)((int64_t)v23 << 2) != v24);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("BucketMax"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "NewTknRate",   &v25);
        v26 = a3->f0x18_32;
        if (v26 != 0) {
            v27 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v27) == (uint32_t)v25) goto L_b55;
                v27 = v27 + 4;
            } while ((uint64_t)((int64_t)v26 << 2) != v27);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("NewTknRate"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b55:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AvgTknNbUsed",   &v28);
        v29 = a3->f0x18_32;
        if (v29 != 0) {
            v30 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v28) goto L_b60;
                v30 = v30 + 4;
            } while ((uint64_t)((int64_t)v29 << 2) != v30);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("AvgTknNbUsed"))) == 0) {
        return 0;
    }
L_b60:
    v31 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0xc4_32 == 0) {
        return v31;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RuleId",   &v32);
        v33 = a3->f0x18_32;
        if (v33 != 0) {
            v34 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v32) {
                    return v31;
                }
                v34 = v34 + 4;
            } while ((uint64_t)((int64_t)v33 << 2) != v34);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("RuleId")), this->f0xc4_32)   != 0) {
        return v31;
    }
    return 0;
}

uint64_t class_1465b5b40__vf8(void)
{
    return 0xe26e22ee;
}

int8_t class_1465b5b40::vf10(int32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 > 1766249091) {
        if (a2 == 1766249092) {
            v1 = this->f0x24_32;
        } else if (a2 == 1853612348) {
            v1 = sub_144fc21d0(((char *)((void *)this)) + 48, 0);
        } else {
            if (a2 != 2044526540) {
                return 0;
            }
            v1 = this->f0x2c_32;
        }
    } else if (a2 == -975454797) {
        v1 = this->f0xc4_32;
    } else if (a2 == -277757339) {
        v1 = this->f0x28_32;
    } else {
        if (a2 != 601868032) {
            return 0;
        }
        v1 = this->f0x20_32;
    }
    v2 = (uint32_t)v1;
    *(uint64_u *)a3 = v2;
    return 1;
}

int32_t class_1465b5b40::vf11(struct class_1465b5b40 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 < 200) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_1465b5b40_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_1465b5b40_vtbl *)((void *)&g_1465b5b40));
            memcpy(((char *)((void *)a2)) + 32, ((char *)((void *)this)) + 32, 168);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_143dd7e20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498c1304 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1498c1305 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}
