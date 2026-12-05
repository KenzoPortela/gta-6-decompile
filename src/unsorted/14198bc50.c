#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198bc50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1408a7790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145258940.h"
#include "unsorted/1454bfed0.h"

int8_t sub_14198bc50(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_14198bc70(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_14198bdb0();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_14198bc70(uint32_t a1)
{
    uint32_t v1, v5, v9, v10, v13, v14, v15, v16, v18;
    struct s_14198bc70_32 *v2;
    struct s_14198bc70_33 *v3;
    uint128_t v4, v8, v12;
    uint64_t v6;
    void *v7, *v11;
    struct s_14198bc70_34 *v17;
    uint32_t local_24;
    uint64_t local_20;
    uint128_t local_18;

    sub_1454bfed0(&local_24, a1);
    v1 = local_24;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14198bc70_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = (struct s_14198bc70_33 *)sub_144f61f30(local_24);
    if (v3->f0x348_32 == 0) {
        return 0;
    }
    v4 = *(uint128_u *)((void *)v3 + 1040);
    if (v4 == 0) {
        return 0;
    }
    local_18 = v4;
    sub_145258940(&local_18, &local_20);
    v5 = *(uint32_u *)&g_14a922c08;
    if (v5 == 0) {
        return 0;
    }
    v6 = local_20;
    v7 = *(ptr_u *)&g_14a922c10;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (uint32_t)v6 >> 7;
    for (;;) {
        v10 = v9 & (v5 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (v15 << 4)) != v6) goto continue_14198bd88;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    return 0;
                }
                return v17->f0x20_8 != 8;
            continue_14198bd88:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int32_t sub_14198bdb0(void)
{
    uint64_t rbp;
    void *v1, *v5, *v6, *v11;
    uint32_t v2, v3, v4, v9, v10, v13, v14, v15, v16, v18;
    uint64_t v7;
    uint128_t v8, v12;
    struct s_14198bdb0_32 *v17;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    sub_14198bf00(local_58);
    v1 = *(ptr_u *)&local_58[8];
    v2 = *(uint32_u *)&local_58[4];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14a922c08;
        v5 = *(ptr_u *)&g_14a922c10;
        v6 = v1;
        for (;;) {
            local_68 = *(uint128_u *)v6;
            sub_145258940(&local_68, &local_70);
            if (v4 == 0) goto L_b15;
            v7 = local_70;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (uint32_t)v7 >> 7;
            for (;;) {
                v10 = v9 & (v4 - 1);
                v11 = v5 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + 16 + (v15 << 4)) != v7) goto continue_14198becd;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto L_b15;
                        v17 = *(ptr_u *)(v5 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                        if (v17 == NULL) goto L_b15;
                        if (v17->f0x20_8 == 8) goto L_b15;
                        v3 = (rbp & 0xffffffffffffff00) | 1;
                        goto break_b10;
                    continue_14198becd:
                        v18 = (v14 - 1) & v14;
                        v14 = v18;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        L_b15:
            v6 = v6 + 16;
            if ((uint64_t)v6 == ((uint64_t)v2 << 4) + (uint64_t)v1) {
                v3 = 0;
                break;
            }
            rbp = 0;
        }
    }
break_b10:
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return v3;
}

void sub_14198bf00(struct s_14198bf00_0 *a1)
{
    uint64_t v1, v5, v6, v10;
    struct s_14198bf00_32 *v2;
    void *v3, *v9, *v11;
    uint32_t v4, v7, v8;

    if (*(uint16_u *)&g_149df7860 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)&g_149df7858 + (v1 << 3));
        if (v2->f0x348_32 == 0) goto continue_b3;
        if (v2->f0x344_8 == 4 || v2->f0x344_8 == 5 || v2->f0x344_8 == 6) goto continue_b3;
        v3 = (void *)v2 + 1040;
        if (*(uint128_u *)v3 == 0) goto continue_b3;
        v4 = a1->f0x4_32;
        if (v4 != a1->f0x0_32) {
            v5 = v4;
            v6 = a1->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = sub_144d9c140(4, (uint64_t)v7 << 4);
            v8 = a1->f0x4_32;
            v9 = (void *)a1->f0x8_64;
            if (v8 != 0) {
                v10 = 0;
                do {
                    v11 = (void *)(v6 + v10);
                    if (v11 != NULL) {
                        *(uint128_u *)v11 = *(uint128_u *)(v9 + v10);
                    }
                    v10 = v10 + 16;
                } while ((uint64_t)v8 << 4 != v10);
                v9 = (void *)a1->f0x8_64;
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = v6;
            a1->f0x0_32 = v7;
            v5 = a1->f0x4_32;
        }
        a1->f0x4_32 = v5 + 1;
        if (v6 != 0) {
            *(uint128_u *)(v6 + ((uint64_t)(uint32_t)v5 << 4)) = *(uint128_u *)v3;
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_149df7860);
    return;
}
