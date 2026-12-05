#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004850.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057970.h"
#include "unsorted/140059f20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140060170.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1405241e0.h"
#include "unsorted/140779280.h"
#include "unsorted/140995080.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1415f4bf0.h"
#include "unsorted/14166a740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144f43730.h"
#include "unsorted/144fefc40.h"
#include "unsorted/145335670.h"
#include "unsorted/1453c8060.h"
#include "unsorted/14552b290.h"
#include "unsorted/14552b5a0.h"

void sub_1416e7ca0(struct s_1416e7ca0_0 *a1, struct s_1416e7ca0_1 *a2)
{
    uint64_t v1;
    uint32_t local_c;

    a1->f0x18_64 = (uint64_t)a2;
    if (a2 == NULL) {
        *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 188) = 0xffffffff;
        sub_14099ca70(a1); return;
    }
    local_c = a2->f0x280_32;
    v1 = sub_1401df0b0(&local_c);
    *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 188) = v1;
    sub_1416e7d00(a1); return;
}

void sub_1416e7d00(struct s_1416e7d00_0 *a1)
{
    struct s_1416e7d00_32 *v1;
    uint64_t v2, v5, v10, v11;
    struct s_1416e7d00_34 *v3;
    uint32_t v4, v9;
    void *v6;
    struct s_1416e7d00_35 *v7;
    struct s_1416e7d00_36 *v8;
    struct s_1416e7d00_37 *v12;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_30[12];

    v1 = (struct s_1416e7d00_32 *)a1->f0x18_64;
    v2 = sub_140060170(v1->f0x25c_32);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1->f0x220_64 + 32);
    if (v3->f0x10_32 == 1) {
        v4 = v3->f0x18_32;
    } else {
        v4 = v3->f0x14_32;
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_58 = ((uint64_t)v3->f0x0_32 << 32) | v4;
    sub_145335670(&local_58, &local_60);
    *(uint64_u *)(v5 + 168) = local_60;
    sub_1416e7fb0(a1);
    sub_1416e7f10(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = (void *)a1 + 48;
    sub_144e3af50(v6);
    v7 = (struct s_1416e7d00_35 *)sub_1416e83f0();
    v8 = (struct s_1416e7d00_36 *)sub_1416e8400(v7->f0x8_64, v7->f0x10_16, *(uint32_u *)(a1->f0x18_64 + 624));
    if (v8 != NULL) {
        *(uint128_t *)local_48 = 0;
        sub_1416e7e70(v8->f0x50_64, local_48);
        v9 = *(uint32_u *)&local_48[4];
        v10 = *(uint64_u *)&local_48[8];
        if (v9 != 0) {
            *(uint64_u *)local_30 = v10;
            *(uint32_u *)&local_30[8] = v9;
            sub_1402eaeb0(v6, local_30, 0, 0, 0);
        }
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = *(uint64_u *)v2;
    if (v11 != 0) {
        v12 = (struct s_1416e7d00_37 *)sub_1400bf810(v11, 0, 0);
        if (v12 != NULL) {
            sub_144f43730(v12->f0x5c_32, &local_64);
            sub_144fefc40((void *)a1 + 20, local_64, (__clobbered_r8 & 0xffffffffffff0000) | 2); return;
        }
    }
    return;
}

void sub_1416e7e70(uint64_t a1, struct s_1416e7e70_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
        v3 = (void *)a2->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, a2->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v4;
        v2 = a2->f0x4_32;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return;
}

void *sub_1416e7f10(struct s_1416e7f10_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf410 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}

void sub_1416e7fb0(struct s_1416e7fb0_0 *a1)
{
    struct s_1416e7fb0_32 *v1;
    struct s_1416e7fb0_33 *v2;
    struct s_1416e7fb0_34 *v3;
    int32_t v4;
    uint32_t v5, v6, v7, v16, v19, v20, v22, v31, v34, v35, v44, v45, v47, v50;
    struct s_1416e7fb0_35 *v8;
    uint64_t v9, v10, v11, v13, v17, v21, v24, v25, v26, v28, v32, v37, v38, v39, v41, v48, v49;
    bool v12, v27, v40;
    void *v14, *v15, *v18, *v29, *v30, *v33, *v42, *v43, *v46;
    struct s_1416e7fb0_36 *v23;
    struct s_1416e7fb0_37 *v36;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1416e7fb0_32 *)a1->f0x18_64;
    v2 = (struct s_1416e7fb0_33 *)sub_1416e83f0();
    v3 = (struct s_1416e7fb0_34 *)sub_1416e8400(v2->f0x8_64, v2->f0x10_16, v1->f0x270_32);
    v4 = v1->f0x26c_32;
    local_58 = v4;
    if (v4 == -1) {
        v4 = v1->f0x14_8 - (uint32_t)v1->f0x44_8;
        local_58 = v4;
    }
    if (v3 == NULL) {
        if (v4 < 1) {
            return;
        }
        v5 = 0xffffff;
    } else {
        if (v4 < 1) {
            return;
        }
        v6 = v3->f0x104_32;
        if (v3->f0x0_8 == 1) {
            local_48 = (uint64_t)v3;
            local_54 = v6;
            local_50 = (uint64_t)&a1->f0x20_32;
            v7 = 0;
            do {
                v8 = *(ptr_u *)&g_149fd66a8;
                v9 = v8->f0x20_64;
                for (;;) {
                    if ((uint32_t)v9 != 0x1fffe) goto continue_1416e8050;
                    __trap("bp");
                continue_1416e8050:
                    v10 = (uint64_t)(uint32_t)v9 << 2;
                    v11 = v8->f0x20_64;
                    v12 = v9 == v11;
                    v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
                    if (v9 != v11) {
                        v9 = v12 ? v9 : v11;
                    } else {
                        break;
                    }
                }
                v8->f0x10_32 = v8->f0x10_32 + 1;
                v13 = v8->f0x28_64 + v10;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
                v14 = (void *)v8->f0x0_64;
                if (v14 == NULL) {
                    __trap("bp");
                }
                v15 = v14 + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v15);
                }
                sub_1453c8060(v15);
                sub_1416e8470(v15, v1, (void *)v3 + 16, 0);
                *(uint32_u *)(v15 + 156) = v6;
                *(uint32_u *)(v15 + 160) = v7;
                v16 = a1->f0x24_32;
                if (v16 != a1->f0x20_32) {
                    v17 = v16;
                    v18 = (void *)a1->f0x28_64;
                } else {
                    v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                    v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
                    v20 = a1->f0x24_32;
                    if (v20 != 0) {
                        memcpy(v18, a1->f0x28_64, (uint64_t)v20 << 3);
                    }
                    v21 = a1->f0x28_64;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    a1->f0x28_64 = (uint64_t)v18;
                    a1->f0x20_32 = v19;
                    v17 = a1->f0x24_32;
                }
                v22 = v7 + 1;
                a1->f0x24_32 = v17 + 1;
                *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v15;
                v7 = v22;
            } while (v7 != (uint32_t)v4);
            if (v3->f0x80_8 == 0) {
                return;
            }
            v23 = *(ptr_u *)&g_149fd66a8;
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) break;
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = v23->f0x20_64;
                v27 = v24 == v26;
                v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
                if (v24 == v26) {
                    v23->f0x10_32 = v23->f0x10_32 + 1;
                    v28 = v23->f0x28_64 + v25;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
                    v29 = (void *)v23->f0x0_64;
                    if (v29 == NULL) break;
                    v30 = v29 + v23->f0x8_32 * (uint32_t)v24;
                    if (v23->f0x18_64 != 0) {
                        sub_14004c030(v23, v30);
                    }
                    sub_1453c8060(v30);
                    sub_1416e8470(v30, v1, (void *)v3 + 144, 1);
                    *(uint32_u *)(v30 + 156) = v6;
                    *(uint32_u *)(v30 + 160) = v4;
                    v31 = a1->f0x24_32;
                    if (v31 == a1->f0x20_32) {
                        sub_14166a740((void *)a1 + 32, (v31 > 1 ? v31 >> 1 : 1) + v31);
                        v32 = a1->f0x24_32;
                    } else {
                        v32 = v31;
                    }
                    v33 = (void *)a1->f0x28_64;
                    a1->f0x24_32 = v32 + 1;
                    *(ptr_u *)(v33 + ((uint64_t)(uint32_t)v32 << 3)) = v30;
                    return;
                }
                v24 = v27 ? v24 : v26;
            }
            __trap("bp");
        }
        v5 = v6;
    }
    v34 = v5;
    v35 = 0;
    do {
        v36 = *(ptr_u *)&g_149fd66a8;
        v37 = v36->f0x20_64;
        for (;;) {
            if ((uint32_t)v37 != 0x1fffe) goto continue_1416e82cb;
            __trap("bp");
        continue_1416e82cb:
            v38 = (uint64_t)(uint32_t)v37 << 2;
            v39 = v36->f0x20_64;
            v40 = v37 == v39;
            v36->f0x20_64 = v40 ? (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000) : v39;
            if (v37 != v39) {
                v37 = v40 ? v37 : v39;
            } else {
                break;
            }
        }
        v36->f0x10_32 = v36->f0x10_32 + 1;
        v41 = v36->f0x28_64 + v38;
        *(uint32_u *)v41 = *(uint32_u *)v41 | v36->f0x30_32;
        v42 = (void *)v36->f0x0_64;
        if (v42 == NULL) {
            __trap("bp");
        }
        v43 = v42 + v36->f0x8_32 * (uint32_t)v37;
        if (v36->f0x18_64 != 0) {
            sub_14004c030(v36, v43);
        }
        sub_1453c8060(v43);
        sub_1416e86e0(v43, v1);
        *(uint32_u *)(v43 + 156) = v34;
        *(uint32_u *)(v43 + 160) = v35;
        v44 = a1->f0x24_32;
        if (v44 == a1->f0x20_32) {
            v45 = (v44 < 2 ? 1 : v44 >> 1) + v44;
            v46 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
            v47 = a1->f0x24_32;
            if (v47 != 0) {
                memcpy(v46, a1->f0x28_64, (uint64_t)v47 << 3);
                v34 = v5;
            }
            v48 = a1->f0x28_64;
            if (v48 != 0) {
                sub_144d9c130(v48);
                v34 = v5;
            }
            a1->f0x28_64 = (uint64_t)v46;
            a1->f0x20_32 = v45;
            v49 = a1->f0x24_32;
        } else {
            v49 = v44;
            v46 = (void *)a1->f0x28_64;
        }
        v50 = v35 + 1;
        a1->f0x24_32 = v49 + 1;
        *(ptr_u *)(v46 + ((uint64_t)(uint32_t)v49 << 3)) = v43;
        v35 = v50;
    } while (v35 != (uint32_t)v4);
    return;
}

void *sub_1416e83f0(void)
{
    return *(ptr_u *)&g_147ed0660;
}

void *sub_1416e8400(struct s_1416e8400_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1416e8400_0 *v2;
    void *v4;
    uint32_t v5;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_1416e8400_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        return (void *)v2->f0x8_64;
    }
    return NULL;
}

uint64_t sub_1416e8470(struct s_1416e8470_0 *a1, struct s_1416e8470_1 *a2, struct s_1416e8470_2 *a3, uint8_t a4)
{
    uint128_t v1, v3, v9;
    uint32_t v2, v4;
    void *v5, *v17, *v19;
    uint16_t v6;
    struct s_1416e8470_32 *v7;
    uint8_t v8;
    struct s_1416e8470_33 *v10, *v18, *v20, *v21;
    struct s_1416e8470_34 *v11;
    uint64_t v12, v13, v14, v16;
    bool v15;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x8_32;
    v2 = a3->f0x28_32;
    v3 = a2->f0x268_32;
    v4 = a2->f0x260_32;
    local_48 = u128(0x80000000bf800000, 0x8000000080000000);
    local_58 = u128(0x80000000bf800000, 0x8000000080000000);
    sub_1415f4bf0(a1, &local_58, &local_48, v1, v2);
    v5 = (void *)a1 + 48;
    *(uint128_t *)v5 = v_shuffle32x4(u128(0x80000000, 0x80000000bf800000), *(uint128_u *)v5, 0, 1, 2, 7);
    a1->f0x2c_32 = a3->f0x0_32;
    a1->f0x98_32 = a3->f0x60_32;
    a1->f0xf0_32 = a3->f0x64_32;
    a1->f0xe8_32 = a3->f0x4_32;
    a1->f0x58_64 = a3->f0x40_64;
    sub_14552b290(a1, (uint8_t)((uint32_t)1 << (a3->f0x10_8 & 0x1f)));
    a1->f0xc0_16 = a3->f0x18_16;
    v6 = a3->f0x1a_16;
    a1->f0xc2_16 = v6;
    a1->f0xc_32 = a3->f0x8_32;
    a1->f0x94_32 = a3->f0x14_32;
    if (a1->f0x11d_8 == 2) {
        *(uint32_u *)(a1->f0x50_64 + 4) = a3->f0x24_32;
        v7 = (struct s_1416e8470_32 *)a1->f0x50_64;
        v7->f0x0_32 = a3->f0x28_32;
    } else {
        v7 = (struct s_1416e8470_32 *)(uint64_t)v6;
    }
    a1->f0x11f_8 = a3->f0x11_8;
    a1->f0x119_8 = a3->f0x12_8;
    v8 = a3->f0x13_8;
    a1->f0x11a_8 = v8;
    a1->f0xc8_64 = a3->f0x1c_64;
    a1->f0x3c_32 = v4;
    v9 = a3->f0x2c_64;
    a1->f0x108_64 = v_shuffle32x4(v9, v9, 1, 0, 6, 7);
    if (a4 != 0) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    }
    a1->f0xb4_32 = a3->f0x34_32;
    a1->f0xa8_32 = a3->f0x38_32;
    v10 = (struct s_1416e8470_33 *)a1->f0x48_64;
    if (v10 == NULL) {
        v11 = *(ptr_u *)&g_14999f020;
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = v11->f0x20_64;
            v15 = v12 == v14;
            v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
            if (v12 == v14) {
                v11->f0x10_32 = v11->f0x10_32 + 1;
                v16 = v11->f0x28_64 + v13;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
                v17 = (void *)v11->f0x0_64;
                if (v17 == NULL) break;
                v10 = v17 + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v10);
                }
                v10->f0x30_32 = 0;
                a1->f0x48_64 = (uint64_t)v10;
                goto L_b10;
            }
            v12 = v15 ? v12 : v14;
        }
        __trap("bp");
    }
L_b10:
    v10->f0x30_32 = a2->f0x25c_32;
    v18 = (struct s_1416e8470_33 *)a1->f0x48_64;
    v18->f0xc_32 = 0x3f800000;
    v19 = (void *)v18 + 32;
    *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v19, 0, 1, 2, 7);
    v20 = (struct s_1416e8470_33 *)a1->f0x48_64;
    v20->f0x2c_32 = 0;
    *(uint128_t *)v20 = v_shuffle32x4(0, *(uint128_u *)v20, 0, 1, 2, 7);
    *(uint128_t *)(a1->f0x48_64 + 16) = u128(0x3f80000000000000, 0x0);
    v21 = (struct s_1416e8470_33 *)a1->f0x48_64;
    v21->f0x34_8 = v21->f0x34_8 & 0xfe;
    return (uint64_t)v21;
}

void sub_1416e86e0(struct s_1416e86e0_0 *a1, struct s_1416e86e0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v11, *v14;
    struct s_1416e86e0_32 *v4, *v13, *v15;
    struct s_1416e86e0_33 *v5;
    uint64_t v6, v7, v8, v10, v16;
    bool v9;
    uint128_t v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_u *)((void *)a2 + 616);
    v2 = a2->f0x260_32;
    local_38 = u128(0x80000000bf800000, 0x8000000080000000);
    local_48 = u128(0x80000000bf800000, 0x8000000080000000);
    sub_1415f4bf0(a1, &local_48, &local_38, 1.0f, 0);
    v3 = (void *)a1 + 48;
    *(uint128_t *)v3 = v_shuffle32x4(u128(0x80000000, 0x80000000bf800000), *(uint128_u *)v3, 0, 1, 2, 7);
    a1->f0x2c_32 = 0x3f800000;
    a1->f0x3c_32 = v2;
    sub_14552b5a0(a1, 1);
    v4 = (struct s_1416e86e0_32 *)a1->f0x48_64;
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_14999f020;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v4 = v11 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v4);
                }
                v4->f0x30_32 = 0;
                a1->f0x48_64 = (uint64_t)v4;
                goto L_b8;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
L_b8:
    v12 = v1;
    v4->f0x30_32 = a2->f0x25c_32;
    v13 = (struct s_1416e86e0_32 *)a1->f0x48_64;
    v13->f0xc_32 = 0x3f800000;
    v14 = (void *)v13 + 32;
    *(uint128_t *)v14 = v_shuffle32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v14, 0, 1, 2, 7);
    v15 = (struct s_1416e86e0_32 *)a1->f0x48_64;
    v15->f0x2c_32 = 0;
    *(uint128_t *)v15 = v_shuffle32x4(0, *(uint128_u *)v15, 0, 1, 2, 7);
    *(uint128_t *)(a1->f0x48_64 + 16) = u128(0x3f80000000000000, 0x0);
    v16 = a1->f0x48_64 + 52;
    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfe;
    return;
}
