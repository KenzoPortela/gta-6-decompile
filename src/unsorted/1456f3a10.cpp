#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f3a10.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/14012d480.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/140a11da0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140b9e800.h"
#include "unsorted/140c41c40.h"
#include "unsorted/1441af7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145357620.h"
#include "unsorted/145503b80.h"

void sub_1456f3a10(struct s_1456f3a10_0 *a1, void *a2, struct s_1456f3a70_1 *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_140b91590(a1, a2);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = ((v1 & 0xf) << 6) + ((uint64_t)(v1 >> 4) * 1040 + a1->f0x0_64);
    *(uint16_u *)(v2 + 16) = *(uint16_u *)a2;
    sub_1456f3a70(((struct s_1441bcac0_0 *)(v2 + 24)), a3); return;
}

struct s_1456f3a70_0 *sub_1456f3a70(struct s_1456f3a70_0 *a1, struct s_1456f3a70_1 *a2)
{
    sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)((void *)a1)) + 20)));
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x0_16 = a2->f0x0_16;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_8 = a2->f0x8_8;
    return a1;
}

void sub_1456f3ac0(struct s_1456f3ac0_0 *a1, struct s_140a11da0_0 *a2)
{
    uint16_t v1, v4;
    uint32_t v2, v6;
    struct s_1456f3ac0_32 *v3;
    struct s_1456f3ac0_33 *v5;

    v1 = a1->f0x0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_1456f3c10(a2, v1, 0);
    a1->f0x4_32 = v2;
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v4 = a1->f0x0_16;
    v5 = (struct s_1456f3ac0_33 *)sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), v4);
    if (v5 == NULL || (int32_t)v2 < 0 || v2 >= v5->f0x78_16) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)*(uint64_u *)(v5->f0x70_64 + ((uint64_t)v2 << 3));
    }
    sub_140b93880(a2, v4, ((struct s_140a16ed0_0 *)(((char *)((void *)a1)) + 20)), v6); return;
}

int32_t sub_1456f3b50(uint16_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a94add8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (uint32_t)a1 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a94ade0;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 1040;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint16_u *)(((char *)(v9)) + 16 + (v13 << 6)) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}

int32_t sub_1456f3c10(struct s_1456f3c10_0 *a1, uint16_t a2, void *a3)
{
    struct s_1456f3c10_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint8_t local_158[16];
    uint8_t local_128[258];

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    local_1cc = 0xffffffff;
    v2 = ((uint64_t)(sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2)));
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)&local_1c8))->ctor(((struct s_1453576a0_0 *)(local_128)));
        sub_1404f7fd0(((struct s_14002fbc0_0 *)(local_128)), *(uint32_u *)(a1->f0x20_64 + 92), -1.0f, 0);
        if (a3 != NULL) {
            sub_1404f8060(a3, ((struct s_140003fc0_0 *)(local_158)));
        }
        sub_144ed0120(local_128, 0, a1);
        sub_1456f3d70(((struct s_140b9e800_0 *)(local_128)), ((struct s_1400682f0_33 *)(v2 + 104)), 0xffffffff, 1, ((uint64_t)(&local_1cc)));
        local_1c8 = (uint64_t)&g_146713e68;
        *(uint32_u *)&local_158[4] = 0;
        v4 = *(uint64_u *)&local_158[8];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3 = local_1cc;
    }
    return v3;
}

int8_t sub_1456f3d70(struct s_140b9eda0_0 *a1, struct s_1456f3d70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    uint128_t v3;
    void *v5;
    float v7, v8;
    uint8_t local_828[1028];
    uint8_t local_420[1028];

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x10_16 == 0) {
        return 0;
    }
    sub_140b9eda0(a1, a2, a3, a4, ((uint64_t)(local_420)), ((uint64_t)(local_828)));
    v1 = *(uint32_u *)&local_420[1024];
    v2 = v1 == 0 ? (uint64_t)local_828 : (uint64_t)local_420;
    v3 = sub_14503ff50(0.0, *(uint32_u *)(v2 + 1028));
    if (v1 != 0) {
        v4 = v1;
    } else {
        v4 = *(uint32_u *)&local_828[1024];
    }
    if ((uint32_t)v4 == 0) {
        return 0;
    }
    v5 = (void *)a5;
    v6 = 0;
    v7 = 0.0f;
    while ((uint64_t)(uint32_t)(v4 - 1) << 4 != v6) {
        v8 = v7 + *(float_u *)(v2 + v6);
        if (v8 > as_f32((uint32_t)v3)) break;
        v6 = v6 + 16;
        if ((uint64_t)(uint32_t)v4 << 4 == v6) {
            return 0;
        }
        v7 = v8;
    }
    *(uint32_u *)v5 = *(uint32_u *)(v2 + v6 + 4);
    return 1;
}

void sub_1456f3e20(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v22, v23;
    void *v2, *v7, *v12, *v19, *v25, *v26, *v30;
    uint64_t v5, v6, v13, v17, v18, v20, v24, v27, v28, v29, v31;
    uint128_t v8, v21;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a94ade0;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 1040;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            local_44 = v4;
            if (v10 == 0) {
                v4 = v4;
                break;
            }
            v11 = *(uint32_u *)&g_14a94add8;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = (uint32_t)*(uint16_u *)v12 * 0x85ebca6b, v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35, v16 = ((v15 >> 7) ^ (v15 >> 23)) & (v11 - 1), (v3 < v16 ? v11 : 0) + (v3 - v16) > (v1 < v16 ? v11 : 0) + (v1 - v16))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v17 = v10;
                    v4 = v4;
                    goto L_b5;
                }
                v12 = ((char *)(v12)) + 64;
            }
            v18 = v4;
            v19 = ((char *)(v2)) + (uint64_t)v3 * 1040;
            *(uint8_t *)(((char *)(v19)) + v18) = *(uint8_t *)(((char *)(v7)) + v13);
            v20 = (v18 << 6) + (uint64_t)v19;
            *(uint16_u *)(v20 + 16) = *(uint16_u *)v12;
            sub_1441bcac0(((struct s_1441bcac0_0 *)(v20 + 24)), ((struct s_1441bcac0_0 *)(((char *)(v12)) + 8)));
            v2 = *(ptr_u *)&g_14a94ade0;
            v7 = ((char *)(v2)) + v6;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v17 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v17 = v10;
            v13 = v4;
        }
        v23 = v17 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            v25 = ((char *)(v7)) + ((uint64_t)v23 << 6);
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            v26 = ((char *)(v7)) + (v24 << 6);
            *(uint16_u *)(((char *)(v26)) + 16) = *(uint16_u *)(((char *)(v25)) + 16);
            sub_1441bcac0(((struct s_1441bcac0_0 *)(((char *)(v26)) + 24)), ((struct s_1441bcac0_0 *)(((char *)(v25)) + 24)));
            v2 = *(ptr_u *)&g_14a94ade0;
            v3 = v5;
            v4 = v23;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a94add8 - 1);
    }
    v27 = (uint64_t)v3 * 1040 + (uint64_t)v2;
    v28 = v4;
    *(uint8_t *)(v28 + v27) = 128;
    v29 = (v28 << 6) + v27;
    sub_140b935b0(((struct s_140003fc0_0 *)(v29 + 64)));
    v30 = (void *)(v29 + 72);
    v31 = *(uint64_u *)v30;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint64_u *)v30 = 0;
    sub_140c41c40(((struct s_140a16ed0_0 *)(v29 + 44)));
    *(uint32_u *)&g_14a94addc = *(uint32_u *)&g_14a94addc - 1;
    return;
}

void sub_1456f4050(uint32_t a1)
{
    void *v1, *v7, *v9, *v15, *v17, *v21, *v22;
    uint32_t v2, v3, v11, v12, v13, v14, v19, v20;
    uint64_t v4, v5, v6, v8, v10, v16, v23;
    uint128_t v18;

    v1 = *(ptr_u *)&g_14a94ade0;
    v2 = *(uint32_u *)&g_14a94add8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1040;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a94ade0 = v5;
    *(uint32_u *)&g_14a94add8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 1040;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b9;
            v10 = (uint64_t)v7 + 16 + (v8 << 6);
            v11 = *(uint32_u *)&g_14a94add8 - 1;
            v12 = (uint32_t)*(uint16_u *)v10 * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = *(ptr_u *)&g_14a94ade0;
            v16 = (v14 >> 7) & v11;
            for (;;) {
                v17 = ((char *)(v15)) + v16 * 1040;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v11;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(((char *)(v17)) + v20) = (uint8_t)v14 & 0x7f;
            v21 = ((char *)(v17)) + (v20 << 6);
            *(uint16_u *)(((char *)(v21)) + 16) = *(uint16_u *)v10;
            sub_1456f3a70(((struct s_1441bcac0_0 *)(((char *)(v21)) + 24)), ((struct s_1441bcac0_0 *)(v10 + 8)));
            *(uint8_t *)v9 = 128;
            sub_140b935b0(((struct s_140003fc0_0 *)(v10 + 48)));
            v22 = (void *)(v10 + 56);
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint64_u *)v22 = 0;
            sub_140c41c40(((struct s_140a16ed0_0 *)(v10 + 28)));
        continue_b9:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 1040;
        if ((uint64_t)v7 == (uint64_t)v2 * 1040 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
