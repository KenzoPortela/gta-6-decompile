#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145306a70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014250.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140233970.h"
#include "unsorted/140573ea0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/14517ba70.h"
#include "unsorted/145f35ac0.h"
#include "unsorted/145f35ae0.h"
#include "unsorted/145f35b20.h"
#include "unsorted/145f35b30.h"

void sub_145306a70(struct s_145306a70_0 *a1, struct s_145306a70_1 *a2)
{
    uint64_t v1, v3, v5, v9;
    uint128_t v2, v4;
    struct s_145306a70_32 *v6;
    uint16_t v7;
    void *v8, *v14;
    struct s_145306a70_33 *v10;
    struct s_145306a70_34 *v11;
    uint32_t v12, v13;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[24];
    uint8_t local_90[17];
    uint8_t local_78[64];

    *(uint16_u *)local_90 = 256;
    *(uint64_u *)&local_90[8] = 0;
    *(uint8_t *)&local_90[16] = 0;
    v1 = a1->f0x100_64;
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = local_90;
    local_d0 = (uint64_t)sub_145f35ac0;
    *(uint64_u *)&local_a8[16] = v1;
    sub_144dd57c0(local_c8, local_a8, 0, &local_d0, 8);
    *(ptr_u *)&local_c8[24] = (void *)sub_145f35ae0;
    v2 = *(uint128_u *)local_c8;
    v3 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_c8[16];
    *(uint64_u *)&local_78[24] = v3;
    local_d0 = (uint64_t)sub_145f35b20;
    *(uint128_u *)local_78 = v2;
    sub_144dd57c0(local_c8, local_a8, 0, &local_d0, 8);
    *(ptr_u *)&local_c8[24] = (void *)sub_145f35b30;
    v4 = *(uint128_u *)local_c8;
    *(uint64_u *)&local_78[48] = *(uint64_u *)&local_c8[16];
    v5 = *(uint64_u *)&local_c8[24];
    *(uint128_u *)&local_78[32] = v4;
    *(uint64_u *)&local_78[56] = v5;
    sub_145306bf0(a2, local_78);
    v6 = *(ptr_u *)&g_14abbf348;
    v7 = v6->f0x78_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v6->f0x70_64;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + v9);
        if (*(uint16_u *)(a2->f0x30_64 + ((uint64_t)v10->f0x10_16 << 1)) != 0xffff) goto continue_b3;
        if ((uint8_t)sub_145306e20(v10->f0x20_64) != 0) {
            v11 = (struct s_145306a70_34 *)a1->f0x100_64;
            v12 = v10->f0x10_32;
            v13 = v11->f0x4_32;
            v14 = (void *)v11->f0x8_64;
            v11->f0x4_32 = v13 + 1;
            *(uint32_u *)(v14 + ((uint64_t)v13 << 2)) = v12;
        }
    continue_b3:
        v9 = v9 + 8;
    } while ((uint32_t)v7 << 3 != v9);
    return;
}

void sub_145306bf0(struct s_145306bf0_0 *a1, struct s_145306bf0_1 *a2)
{
    uint32_t v1, v2, v4, v16;
    uint16_t v3, v6;
    uint64_t v5, v7, v8, v10, v11, v13, v15;
    struct s_145306bf0_1 *v9, *v12;
    struct s_145306bf0_32 *v14;
    uint32_t local_4c;

    if (a1->f0x20_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint16_u *)(a1->f0x40_64 + ((uint64_t)v1 << 1));
        v4 = v3 - v2;
        local_4c = v4;
        if (v3 > v2) {
            v5 = v2;
            do {
                v6 = *(uint16_u *)(a1->f0x60_64 + (v5 << 1));
                v7 = a2->f0x18_64;
                v8 = -(uint32_t)v3 + v5;
                if (v7 != (uint64_t)sub_145f35ae0) {
                    v9 = a2;
                    v10 = ((fn_t)v7)(v9, v6, v8);
                } else {
                    v11 = a2->f0x0_64;
                    v12 = (struct s_145306bf0_1 *)a2->f0x10_64;
                    if (v11 != (uint64_t)sub_145f35ac0) {
                        v10 = ((fn_t)v11)(v12, v6, v8);
                    } else {
                        sub_145306d30(v12->f0x8_64, v6, v12->f0x10_64);
                        v10 = 0;
                    }
                }
                if ((uint8_t)v10 != 0) break;
                v5 = v5 + 1;
            } while (v5 < v3);
        }
        v13 = a2->f0x38_64;
        if (v13 != (uint64_t)sub_145f35b30) {
            v14 = (void *)a2 + 32;
        } else {
            v13 = a2->f0x20_64;
            v14 = (struct s_145306bf0_32 *)a2->f0x30_64;
            if (v13 == (uint64_t)sub_145f35b20) {
                v15 = sub_145306d00(v14->f0x8_64);
                goto continue_b12;
            }
        }
        v15 = ((fn_t)v13)(v14, v4);
    continue_b12:
        v16 = v1 + ((uint8_t)v15 ^ 1);
        v1 = v16;
        v2 = (uint8_t)v15 == 0 ? (uint32_t)v3 : v2;
    } while (v1 < a1->f0x20_32);
    return;
}

int8_t sub_145306d00(struct s_145306d00_0 *a1)
{
    if (a1->f0x0_8 == 0) {
        if (a1->f0x1_8 == 1) {
            a1->f0x0_8 = 1;
            return 1;
        }
    }
    a1->f0x0_16 = 256;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    return 0;
}

uint64_t sub_145306d30(struct s_145306d30_0 *a1, uint16_t a2, struct s_145306d30_2 *a3)
{
    uint64_t v1, v4, v7;
    struct s_145306d30_33 *v2;
    struct s_145306d30_34 *v3, *v6;
    struct s_145306d30_35 *v5;
    uint8_t v8;
    uint32_t v9, v10;
    void *v11;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = *(ptr_u *)(v1 + ((uint32_t)a2 << 4));
    if ((v2->f0x1c_8 & 8) != 0) {
        return v1;
    }
    v3 = (struct s_145306d30_34 *)v2->f0x20_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = sub_145306e20(v3);
    if (a1->f0x0_8 != 0) {
        if ((uint8_t)v4 == 0 || (v2->f0x19_8 & 8) != 0) {
            return v4;
        }
    } else {
        for (;;) {
            v5 = (struct s_145306d30_35 *)sub_14517be70(v3);
            if (v5 == NULL) break;
            v6 = (struct s_145306d30_34 *)v5->f0x20_64;
            if (v6 != NULL) {
                v3 = v6;
            } else {
                break;
            }
        }
        v1 = v3->f0x8_64;
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            if (v7 != v1) {
                v8 = a1->f0x10_8;
                a1->f0x1_8 = a1->f0x1_8 & v8;
                v1 = (v1 & 0xffffffffffffff00) | v8;
            }
        } else {
            a1->f0x8_64 = v1;
            v1 = sub_145306e20(v3);
            a1->f0x10_8 = v1;
        }
        if ((uint8_t)v4 == 0) {
            if ((uint64_t)v2 == a1->f0x8_64) {
                return v1;
            }
            a1->f0x1_8 = 0;
            return v1;
        }
        if ((v2->f0x19_8 & 8) == 0) {
            return v1;
        }
    }
    v9 = a3->f0x4_32;
    v10 = v2->f0x10_32;
    v11 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v9 + 1;
    *(uint32_u *)(v11 + ((uint64_t)v9 << 2)) = v10;
    return v10;
}

int32_t sub_145306e20(struct s_145306e20_0 *a1)
{
    if (a1->f0x10_16 == a1->f0x24_16) {
        return sub_140573ea0(a1->f0x8_64);
    }
    return 0;
}
