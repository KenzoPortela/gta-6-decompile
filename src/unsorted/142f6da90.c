#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f6da90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/140049600.h"
#include "unsorted/140057970.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140155f70.h"
#include "unsorted/140162ff0.h"
#include "unsorted/141089da0.h"
#include "unsorted/141998070.h"
#include "unsorted/141e28400.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/142bf8980.h"
#include "unsorted/142eed590.h"
#include "unsorted/142ef4fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14576b4c0.h"

void sub_142f6da90(void)
{
    struct s_142f6da90_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_1499aaeb0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b6:
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_140157340(*(uint32_u *)((*(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8) & 0xfffffffffffffff0) + 156));
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        for (;;) {
            if (v9 - 1 == (uint32_t)v3) break;
            v10 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v10;
                goto continue_b6;
            }
            v3 = v10;
        }
        v3 = v9;
    }
}

void sub_142f6db30(struct s_142f6db30_0 *a1, void *a2)
{
    uint128_t xmm7;
    struct s_142f6db30_32 *v1;
    uint64_t v2, v9, v16, v25, v29, v30, v33, v35, v36, v43;
    uint128_t v3, v23, v31;
    uint32_t v4, v7, v8, v11, v12, v13, v14, v15, v17, v18, v19, v40, v42;
    struct s_142f6db30_33 *v5, *v20, *v39, *v41;
    bool v6;
    void *v10, *v26;
    v256_t v21, v22, v24, v27, v28, v32, v34, v37, v38;
    struct s_142f6db30_34 *v44;

    v1 = (struct s_142f6db30_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v4 = v1->f0x48_32;
        v5 = (struct s_142f6db30_33 *)v1->f0x50_64;
        v6 = v4 == 0;
        if (!v6) {
            v7 = *(uint32_u *)a2;
            v8 = v4 - 1;
            v9 = v7 & v8;
            v10 = (void *)v5 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            if (v11 != v7) {
                v12 = v11;
                while (v12 != 0) {
                    v9 = (uint32_t)(((uint64_t)v10 - (uint64_t)v5 + 16) >> 4) & v8;
                    v10 = (void *)v5 + (v9 << 4);
                    v13 = *(uint32_u *)v10;
                    if (v13 == v7) goto L_b40;
                    v12 = v13;
                }
                if (v1->f0x4c_32 == v4 * 75 / 100) goto L_b8;
                *(uint32_u *)v10 = v7;
                v1->f0x4c_32 = v1->f0x4c_32 + 1;
                v5 = (struct s_142f6db30_33 *)v1->f0x50_64;
                v14 = v1->f0x48_32;
                v15 = (uint32_t)(((uint64_t)v10 - (uint64_t)v5) >> 4);
                if (v14 == v15) {
                    v16 = v15;
                    break;
                }
                v16 = v15;
                do {
                    if (*(uint32_u *)((void *)v5 + ((uint64_t)(uint32_t)v16 << 4)) != 0) {
                        *(uint64_u *)((void *)v5 + ((uint64_t)(uint32_t)v16 << 4) + 8) = v2;
                        return;
                    }
                    v17 = (uint32_t)v16 + 1;
                    v16 = v17;
                } while (v14 != v17);
                v16 = v14;
                break;
            }
            for (;;) {
            L_b40:
                if (v4 == (uint32_t)v9) break;
                v16 = (uint32_t)v9;
                if (*(uint32_u *)((void *)v5 + (v16 << 4)) != 0) {
                    *(uint64_u *)((void *)v5 + ((uint64_t)(uint32_t)v16 << 4) + 8) = v2;
                    return;
                }
                v9 = (uint32_t)v9 + 1;
            }
            v16 = v4;
            break;
        }
    L_b8:
        v18 = v4 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = (struct s_142f6db30_33 *)sub_144d9c140(8, (uint64_t)v19 << 4);
        v1->f0x50_64 = (uint64_t)v20;
        v1->f0x48_32 = v19;
        v21 = zext256_64((uint64_t)v19 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        v26 = (void *)v20 + 112;
        do {
            v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v3);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(v26 - 112) = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(v26 - 96) = 0;
            }
            v31 = v_truncsats32to16x8(zext256_128(v23));
            v32 = concat256_128(v31, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v33 & 1) != 0) {
                *(uint32_u *)(v26 - 80) = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint32_u *)(v26 - 64) = 0;
            }
            v34 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v3);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(v26 - 48) = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(v26 - 32) = 0;
            }
            v37 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v26 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v26 = 0;
            }
            v25 = v25 + 8;
            v26 = v26 + 128;
        } while ((((uint64_t)v19 + 7) & 0xfffffffffffffff8) != v25);
        if (!v6) {
            v39 = v5;
            do {
                v40 = v39->f0x0_32;
                if (v40 == 0) goto continue_b35;
                v41 = (struct s_142f6db30_33 *)v1->f0x50_64;
                v42 = v1->f0x48_32 - 1;
                v43 = v42 & v40;
                v44 = (void *)v41 + (v43 << 4);
                if (v44->f0x0_32 != 0) {
                    do {
                        v43 = (uint32_t)(((v43 << 4) + ((uint64_t)v41 + 16) - (uint64_t)v41) >> 4) & v42;
                        v44 = (void *)v41 + (v43 << 4);
                    } while (v44->f0x0_32 != 0);
                }
                v44->f0x0_32 = v40;
                v44->f0x8_64 = v39->f0x8_64;
                v39->f0x0_32 = 0;
            continue_b35:
                v39 = (void *)v39 + 16;
            } while ((uint64_t)v39 != ((uint64_t)v4 << 4) + (uint64_t)v5);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    *(uint64_u *)((void *)v5 + ((uint64_t)(uint32_t)v16 << 4) + 8) = v2;
    return;
}

void sub_142f6df00(struct s_142f6df00_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    v1 = a1->f0x8_64;
    sub_141998070(a1->f0x0_64 + 56, local_28, a2);
    *(uint64_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 4) + 8) = v1;
    return;
}

uint64_t sub_142f6df40(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v9, v10;
    void *v2, *v3;
    struct s_142f6df40_32 *v4;
    uint64_t v7, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a95165c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a951660;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        v5 = v4->f0x0_32;
        if (v5 == 0) goto continue_b9;
        v6 = v5 - 1;
        v7 = v4->f0x8_64;
        v8 = v6 & a1;
        v9 = *(uint32_u *)(v7 + (v8 << 8));
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
        if (((v9 == a1) | (v9 == 0)) == 0) {
            do {
                v8 = (uint32_t)(((v8 << 8) + (v7 + 256) - v7) >> 8) & v6;
                v10 = *(uint32_u *)(v7 + (v8 << 8));
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            } while (v10 != 0 && v10 != a1);
        }
        if ((uint8_t)rbx != 0) {
            return v7 + (v8 << 8) + 8;
        }
    continue_b9:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return 0;
}

void sub_142f6dff0(uint32_t a1)
{
    struct s_142f6dff0_32 *v1;
    uint32_t v2;
    struct s_142f6dff0_33 *v3;
    uint16_t v4, v9;
    void *v5, *v6;
    uint64_t v7, v8;

    if (a1 != 4) {
        return;
    }
    sub_142f6e0f0();
    sub_142bfff90(&g_147efddc0, &g_14a9516c8);
    sub_142bfff90(&g_149a9f760, &g_14a9516f0);
    sub_14576b6b0(&g_14ab620f0, &g_14a951718);
    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa18_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1->f0xa10_64 + ((291 % (uint64_t)v2) << 3));
    for (; v3 != NULL; v3 = v3->f0x18_64) {
        if (v3->f0x0_32 != 291) continue;
        v4 = v3->f0x10_16;
        if (v4 == 0) break;
        v5 = (void *)v3->f0x8_64;
        v6 = v5;
        v7 = (uint64_t)v4 << 3;
        while (*(uint64_u *)v6 != (uint64_t)&g_14a951650) {
            if (v7 == 8) {
                return;
            }
            v6 = v6 + 8;
            v7 = v7 - 8;
        }
        v8 = (uint64_t)v6 - (uint64_t)v5;
        if ((uint32_t)(~v8 >> 3) == 0) break;
        v9 = v4 - 1;
        v3->f0x10_16 = v9;
        *(uint64_u *)(v5 + ((uint32_t)v8 & 0x7fff8)) = *(uint64_u *)(v5 + ((uint64_t)v9 << 3));
        break;
    }
    return;
}

void sub_142f6e0f0(void)
{
    uint32_t v1, v6, v9, v11, v13;
    void *v2, *v3, *v8, *v12;
    struct s_142f6e0f0_32 *v4;
    struct s_142ef5600_0 *v5;
    uint64_t v7;
    struct s_142ef4fc0_0 *v10;

    sub_142f6da90();
    v1 = *(uint32_u *)&g_14a95165c;
    if (v1 == 0) {
        *(uint32_u *)&g_14a95165c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a951660;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b18;
        v5 = (struct s_142ef5600_0 *)v4->f0x18_64;
        v6 = v4->f0x14_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 112;
            do {
                sub_142ef5600(v5);
                v5 = (void *)v5 + 112;
                v7 = v7 - 112;
            } while (v7 != 0);
            v5 = (struct s_142ef5600_0 *)v4->f0x18_64;
        }
        v4->f0x14_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v4->f0x10_32 = 0;
        v4->f0x18_64 = 0;
        v8 = (void *)v4->f0x8_64;
        v9 = v4->f0x4_32;
        if (v9 != 0) {
            v10 = v8 + 8;
            v11 = v9;
            do {
                v12 = (void *)v10 - 8;
                if (*(uint32_u *)v12 != 0) {
                    *(uint32_u *)v12 = 0;
                    sub_142ef4fc0(v10);
                    v13 = v4->f0x4_32 - 1;
                    v4->f0x4_32 = v13;
                    v11 = v13;
                }
                v10 = (void *)v10 + 256;
            } while (v11 != 0);
            v8 = (void *)v4->f0x8_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        sub_144d9c130(v4);
    continue_b18:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    *(uint32_u *)&g_14a95165c = 0;
    return;
}
