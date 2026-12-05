#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dd7e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003abe0.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/1414855c0.h"
#include "unsorted/141ba2cb0.h"
#include "unsorted/1441f2a70.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d1ec0.h"

uint64_t class_14654cc80__vf3(void)
{
    struct s_143dd7e50_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (*(int32_u *)&g_1498c134c > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1498c134c);
        if (*(uint32_u *)&g_1498c134c != -1) {
            v1 = (struct s_143dd7e50_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1498c1335 = 0xa6f9f7e8f7f2e5f1;
            *(uint64_u *)&g_1498c1330 = 0xf2e5f1fdedf0efe2;
            *(uint8_t *)g_1498c133d = 0;
            atexit(sub_143dd82d0);
            sub_1455db934(&g_1498c134c);
            v1 = (struct s_143dd7e50_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1498c133d == 0) {
        *(uint8_t *)g_1498c133d = 1;
        v2 = 0xfffffffffffffff3;
        v3 = 102;
        do {
            *(uint8_t *)(g_1498c134b + v2) = *(uint8_t *)(g_1498c133d + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1498c133e;
}

int8_t class_14654cc80::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v14, v16, v17, v19, v21, v23, v24, v26, v27, v28, v30,
        v31;
    int32_t v2, v5, v8, v11, v15, v18, v22, v25, v29;
    uint32_t v13, v20;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqUrl",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b7;
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("ReqUrl")), ((char *)((void *)this)) + 32) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b7:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BytesSent",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b13;
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("BytesSent")), this->f0x120_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b13:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BytesRecv",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b19;
                v9 = v9 + 4;
            } while ((uint64_t)((int64_t)v8 << 2) != v9);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("BytesRecv")), this->f0x124_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqDur",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) {
                    v13 = v11;
                    goto L_b25;
                }
                v12 = v12 + 4;
            } while ((uint64_t)((int64_t)v11 << 2) != v12);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("ReqDur")), this->f0x128_32)   == 0) {
        return 0;
    }
    v13 = a3->f0x18_32;
L_b25:
    if (this->f0x12c_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RedctDur",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) goto L_b34;
                    v16 = v16 + 4;
                } while ((uint64_t)((int64_t)v15 << 2) != v16);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("RedctDur")), this->f0x12c_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
    if (v13 != 0) {
    L_b34:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StsCode",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) {
                    v20 = v18;
                    goto L_b40;
                }
                v19 = v19 + 4;
            } while ((uint64_t)((int64_t)v18 << 2) != v19);
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("StsCode")), this->f0x130_32)   == 0) {
        return 0;
    }
    v20 = a3->f0x18_32;
L_b40:
    if (this->f0x134_32 != 0xdf69f1b2) {
        if (v20 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AbrtRsn",   &v21);
            v22 = a3->f0x18_32;
            if (v22 != 0) {
                v23 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) goto L_b49;
                    v23 = v23 + 4;
                } while ((uint64_t)((int64_t)v22 << 2) != v23);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AbrtRsn")), this->f0x134_32)   == 0) {
            return 0;
        }
        v20 = a3->f0x18_32;
    }
    if (v20 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CxnRsn",   &v24);
        v25 = a3->f0x18_32;
        if (v25 != 0) {
            v26 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v24) goto L_b55;
                v26 = v26 + 4;
            } while ((uint64_t)((int64_t)v25 << 2) != v26);
        }
    }
    v27 = sub_1441f5800(this->f0x138_8);
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CxnRsn")), (uint32_t)v27)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b55:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteId",   &v28);
        v29 = a3->f0x18_32;
        if (v29 != 0) {
            v30 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v28) {
                    return 1;
                }
                v30 = v30 + 4;
            } while ((uint64_t)((int64_t)v29 << 2) != v30);
        }
    }
    v31 = sub_1404e39d0(a2, ((void *)("CallsiteId")), this->f0x13c_32);
    if ((uint8_t)v31 != 0) {
        return 1;
    }
    return 0;
}

int32_t class_14654cc80::vf11(struct class_14654cc80 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 < 320) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_14654cc80_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_14654cc80_vtbl *)((void *)&g_14654cc80));
            memcpy(((char *)((void *)a2)) + 32, ((char *)((void *)this)) + 32, 288);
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

void sub_143dd82d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498c133d == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1498c134b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
