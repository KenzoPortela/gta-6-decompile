#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143061c00.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140073c90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100720.h"
#include "unsorted/140100770.h"
#include "unsorted/14047cad0.h"
#include "unsorted/140d10a00.h"
#include "unsorted/140d11850.h"
#include "unsorted/1417896e0.h"
#include "unsorted/141cd5270.h"
#include "unsorted/143061ef0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451d0d80.h"

int32_t sub_143061c00(struct s_143061c00_0 *a1, void *a2)
{
    uint64_t rbx;
    struct s_143061c00_32 *v1;
    uint64_t v2, v3;
    struct s_143061c00_33 *v4;
    struct s_143061d50_0 *v5;
    uint32_t local_28;
    uint32_t local_24;

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0xed_8 & 1) != 0) {
        if (sub_1451d0d80(a1, 1) != 0) {
            sub_140100720(&local_24, a1);
            if (local_24 != 0) {
                return 0;
            }
        }
    }
    v1 = (struct s_143061c00_32 *)sub_144eaa5a0(a1->f0x9c_32);
    v2 = sub_143061cf0(v1, a2);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_143061c00_33 *)sub_144fa4a90(a1->f0x9c_32);
    if (v4 != NULL) {
        sub_140d154f0(v4, &local_28);
        v5 = (struct s_143061d50_0 *)sub_140081790(local_28);
        v3 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_143061d50(v5, a2, 1) != 0) {
            return v3;
        }
        if ((uint8_t)sub_143061db0(v4->f0x18_64, a2, 1) != 0) {
            return v3;
        }
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_143061d50(v1->f0x28_64, a2, 1) != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_143061cf0(struct s_140d15740_0 *a1, void *a2)
{
    uint64_t rdi;
    struct s_143061cf0_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143061cf0_32 *)sub_140d15740(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if ((uint8_t)sub_140d15bf0(v2) != 0) {
            if ((uint8_t)sub_143061ef0(v2, a2, 1) != 0) {
                if ((uint8_t)sub_141cd5270(*(uint32_u *)a2) != 0) {
                    return (rdi & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_143061d50(struct s_143061d50_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_143061d50_32 *v2;

    if (a1 != NULL) {
        v1 = sub_143061ef0(a1->f0x20_32, a2, 1);
        if (((a3 ^ 1) | (uint8_t)v1) != 0) {
            return v1;
        }
        v2 = (struct s_143061d50_32 *)a1->f0x28_64;
        if (v2 != NULL) {
            return sub_143061db0(sub_1417896e0(*(uint32_u *)(v2->f0x10_64 + 752)), a2, 0);
        }
    }
    return 0;
}

int32_t sub_143061db0(struct s_143061db0_0 *a1, void *a2, uint8_t a3)
{
    struct s_143061db0_0 *rsi;
    uint32_t v1, v4, v6, v10, v17, v18, v19;
    uint64_t v2, v3, v9, v15, v16;
    struct s_143061db0_32 *v5;
    void *v7, *v8, *v13, *v14;
    struct s_143061db0_33 *v11;
    int32_t v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x38_32;
    if (v1 == 0) {
        if (a3 == 0) {
            return 0;
        }
        v2 = sub_14047cad0(a1);
        if ((uint32_t)v2 == 0) {
            v3 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_140081790)((uint32_t)v2,   &v3);
        }
        if ((uint8_t)sub_143061d50(v3, a2, 0)   != 0) {
            rsi = a1;
            return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        }
        v4 = (uint32_t)sub_140d10a00(a1);
        if (v4 == 0) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14a922f80;
        if (v5 == NULL) {
            return 0;
        }
        if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
            v6 = v5->f0x14_32;
            if (v6 == 0) {
                return 0;
            }
            v7 = (void *)v5->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(v7 + v9);
                v11 = v8 + v10;
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                v9 = v9 + 4;
                if ((uint64_t)v6 << 2 == v9) {
                    return 0;
                }
            }
        } else {
            v12 = v5->f0x14_32 - 1;
            if (v12 < 0) {
                return 0;
            }
            v13 = (void *)v5->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                v11 = v14 + v18;
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                if (v19 == v4) break;
                if (v19 > v4) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    return 0;
                }
            }
        }
        if (v11 == NULL || v11->f0x19_8 != 1) {
            return 0;
        }
        if ((uint8_t)sub_143061ef0(v11->f0x20_32, a2, 0) == 0) {
            return 0;
        }
        rsi = NULL;
    } else {
        *(uint32_u *)a2 = v1;
    }
    return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
}
