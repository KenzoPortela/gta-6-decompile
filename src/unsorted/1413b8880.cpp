#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413b8880.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c60.h"
#include "unsorted/140040120.h"
#include "unsorted/140196350.h"
#include "unsorted/140299090.h"
#include "unsorted/14031f9f0.h"
#include "unsorted/140323580.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/1415be700.h"
#include "unsorted/141969970.h"
#include "unsorted/1419e9770.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e3ee00.h"

uint64_t sub_1413b8880(struct class_14619dba0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = ((char *)((void *)a1)) + 368;
    sub_1413b8950(((struct s_140040120_33 *)(a1->f0x88_64)), a1->f0x198_64, &local_28);
    v2 = sub_1413b89a0(((struct s_1404f4210_37 *)(v1)), local_28);
    if ((uint8_t)sub_1413b8930(((struct s_140040120_33 *)(a1->f0x88_64)), a1->f0x198_64) == 0) {
        if ((uint8_t)sub_1413b89f0(((struct s_140040120_33 *)(a1->f0x88_64)), a1->f0x190_32) != 0) {
            v3 = 4;
        } else if ((uint8_t)((struct class_14619de90 *)(a1))->sub_1415be8b0() == 0) {
            v3 = 0;
        } else {
            v3 = ((struct class_14619de90 *)(a1))->sub_1413b8c10(((struct s_140196350_32 *)(local_20)));
        }
    } else if ((uint8_t)v2 == 0) {
        v3 = 2;
    } else {
        v3 = (uint64_t)(uint8_t)sub_1413b8a20(((struct s_1404f4210_37 *)(v1))) * 3 + 1;
    }
    return v3;
}

int8_t sub_1413b8930(struct s_14066b190_0 *a1, uint64_t a2)
{
    uint64_t local_10;

    sub_1413b8950(a1, a2, &local_10);
    return local_10 != 0;
}

void sub_1413b8950(struct s_14066b190_0 *a1, uint64_t a2, void *a3)
{
    struct s_1413b8950_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    *(uint64_u *)a3 = a2;
    if (a2 != 0) {
        return;
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        sub_14066b470(local_1c);
        v1 = (struct s_1413b8950_32 *)sub_14066b190(a1, local_1c);
        if (v1 != NULL) {
            v2 = v1->f0x18_64;
            *(uint64_u *)a3 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint64_u *)a3 = v2;
    return;
}

int8_t sub_1413b89a0(struct s_1413b89a0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != a2) {
        sub_1419e9a50(a1);
        a1->f0x8_64 = a2;
        if (a2 != 0) {
            sub_1419699d0(a2);
        }
    }
    return (a2 != 0) | (v1 == 0);
}

int32_t sub_1413b89f0(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    sub_140b85c70(a1, a2, &local_c);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    return sub_14076c410(v1);
}

int32_t sub_1413b8a20(struct s_1413b8a20_0 *a1)
{
    uint64_t v1, v15, v18;
    uint32_t v2, v3, v5, v8, v9, v12, v13, v14, v16, v17, v19, v21, v23;
    bool v4, v20, v25, v29;
    void *v6, *v10;
    uint128_t v7, v11;
    int64_t v22, v24, v26, v27, v28;
    uint32_t local_44;
    uint64_t local_40;

    v1 = a1->f0x8_64;
    v2 = *(uint32_u *)&g_1498d4ae8;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_1498d4ae8;
            v4 = v2 == v3;
            *(uint32_u *)&g_1498d4ae8 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_1498d4ad8;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                return 0;
            }
            v6 = *(ptr_u *)&g_1498d4ae0;
            v7 = (uint8_t)v1 & 0x7f;
            v8 = (uint32_t)v1 >> 7;
            for (;;) {
                v9 = v8 & (v5 - 1);
                v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) != v1) goto continue_1413b8b7f;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                        if ((v14 | (v9 << 4)) == -1) {
                            return 0;
                        }
                        v15 = a1->f0x8_64;
                        local_44 = 0x80000000;
                        if ((uint8_t)sub_14031fa70(v15, &local_44) == 0) {
                            v16 = 0;
                        } else {
                            v16 = (uint32_t)sub_144e3ee00(local_44);
                        }
                        sub_144e3af50(&local_44);
                        return v16;
                    continue_1413b8b7f:
                        v17 = (v13 - 1) & v13;
                        v13 = v17;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
            return 0;
        }
        v18 = v2;
        v19 = *(uint32_u *)&g_1498d4ae8;
        v20 = v2 == v19;
        *(uint32_u *)&g_1498d4ae8 = v20 ? v2 + 256 : v19;
        if (v2 != v19) {
            v2 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_1498d4af0 >> 7) & 0xffffff;
        v22 = *(uint64_u *)&g_1498d4af0;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = *(uint64_u *)&g_1498d4af0;
            } else {
                v24 = *(uint64_u *)&g_1498d4af0;
                v25 = v22 == v24;
                *(uint64_u *)&g_1498d4af0 = v25 ? v22 + -4294967296 : v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) goto L_b16;
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = *(uint64_u *)&g_1498d4af0;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(&g_1498d4af0, 1, &local_40) != 0) goto L_b16;
            }
            v28 = *(uint64_u *)&g_1498d4af0;
            v29 = v27 == v28;
            *(uint64_u *)&g_1498d4af0 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b16:
        v2 = v18;
    }
}

int32_t class_14619de90::sub_1413b8c10(struct s_140196350_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t v4, v5;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    local_3d = 0;
    local_3e = 0;
    a2->f0x0_64 = 0;
    sub_1415be910(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x188_64, &local_30);
    sub_140b85c70(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x190_32, &local_3c);
    v1 = local_30;
    if (v1 != 0) {
        v2 = local_3c;
        if (v2 != 0) {
            sub_14076c770(&local_38, v1, v2, &local_3d, ((uint64_t)(&local_3e)));
            v3 = local_38;
            a2->f0x0_64 = v3;
            v4 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 1, 3, 3);
            v5 = v3;
            return ((uint8_t)(v_fcmp_une32x4(v5, 0) | v_fcmp_une32x4(v4, 0)) & 1) == 0 ? ((local_3d & 1) != 0 ? (uint32_t)(((uint64_t)((uint32_t)local_3e & 1) << 1) + 1) : 3) : 4;
        }
    }
    v4 = a2->f0x4_32;
    v5 = a2->f0x0_32;
    return ((uint8_t)(v_fcmp_une32x4(v5, 0) | v_fcmp_une32x4(v4, 0)) & 1) == 0 ? (uint32_t)0 : 4;
}
