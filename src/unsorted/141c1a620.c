#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c1a620.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057970.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1404ab570.h"
#include "unsorted/141c864b0.h"
#include "unsorted/141c86590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e53470.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453b0d60.h"

void sub_141c1a620(struct s_141c1a620_0 *a1, struct class_14655cec0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141c1a620_32 *v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 8);
            sub_141c1a680(v3, a2);
            sub_141c1a750(a1, v3->f0x0_64);
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    return;
}

void sub_141c1a680(struct s_141c1a680_0 *a1, struct class_14655cec0 *a2)
{
    uint32_t v1;
    struct s_141c1a680_32 *v2;
    struct s_141c1a680_33 *v3;
    struct s_141c1a680_34 *v4;
    uint64_t local_40;
    uint8_t local_38[32];

    local_40 = (uint64_t)a1;
    v1 = a1->f0x10_32;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_1453b0d60;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v2 = (struct s_141c1a680_32 *)sub_141c86590(local_38, v1, 0);
    sub_141c864b0();
    v2->f0xd9_8 = v2->f0xd9_8 | 0x40;
    ((fn_t)*(uint64_u *)(g_1463da750 + ((uint64_t)a1->f0x14_8 << 3)))(a1, g_1463da750);
    v3 = (struct s_141c1a680_33 *)a1->f0x8_64;
    if (v3 != NULL) {
        v3->f0xa8_64 = (uint64_t)a2;
        v3->f0xb0_64 = (uint64_t)v2;
    }
    if (v2->f0xe8_64 == 0) {
        v4 = (struct s_141c1a680_34 *)sub_144f97130(104);
        if (v4 != NULL) {
            v4->f0x50_64 = (uint64_t)sub_144e53c20;
            v4->f0x58_64 = (uint64_t)sub_140004380;
            v4->f0x60_64 = (uint64_t)sub_140004380;
        }
        v2->f0xe8_64 = (uint64_t)v4;
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_141c1a750(struct s_141c1a750_0 *a1, struct s_141c1a750_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v2, v4, v6, v9, v15, v16, v19, v20, v21, v23, v25, v26, v27, v28, v49, v51;
    struct s_141c1a750_32 *v3, *v13, *v22, *v29, *v48, *v50;
    uint64_t v5, v8, v12, v17, v24, v34, v38, v39, v42, v44, v45, v52;
    uint8_t v7, v10;
    uint128_t v11, v32, v40;
    bool v14;
    void *v18, *v35;
    v256_t v30, v31, v33, v36, v37, v41, v43, v46, v47;
    struct s_141c1a750_33 *v53;

    v1 = a1->f0xc0_32;
    if (v1 != 0) {
        v2 = a2->f0xdc_32;
        if (v2 != 0) {
            v3 = (struct s_141c1a750_32 *)a1->f0xc8_64;
            v4 = v1 - 1;
            v5 = v2 & v4;
            v6 = *(uint32_u *)((void *)v3 + (v5 << 4));
            v7 = v6 != 0;
            if (v6 != 0 && v6 != v2) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + ((uint64_t)v3 + 16) - (uint64_t)v3) >> 4) & v4;
                    v8 = v5 << 4;
                    v9 = *(uint32_u *)((void *)v3 + v8);
                    v10 = v9 != 0;
                } while ((v10 & (v9 != v2)) != 0);
                v7 = v10;
            }
            if (v7 != 0) {
                return;
            }
        }
    }
    v11 = v_eq32x4(xmm7, xmm7);
    v12 = v1;
    for (;;) {
        v13 = (struct s_141c1a750_32 *)a1->f0xc8_64;
        v14 = (uint32_t)v12 == 0;
        if (!v14) {
            v15 = a2->f0xdc_32;
            v16 = v12 - 1;
            v17 = v15 & v16;
            v18 = (void *)v13 + (v17 << 4);
            v19 = *(uint32_u *)v18;
            if (v19 != v15) {
                v20 = v19;
                while (v20 != 0) {
                    v17 = (uint32_t)(((uint64_t)v18 - (uint64_t)v13 + 16) >> 4) & v16;
                    v18 = (void *)v13 + (v17 << 4);
                    v21 = *(uint32_u *)v18;
                    if (v21 == v15) goto L_b47;
                    v20 = v21;
                }
                if (a1->f0xc4_32 == (uint32_t)v12 * 75 / 100) goto L_b15;
                *(uint32_u *)v18 = v15;
                a1->f0xc4_32 = a1->f0xc4_32 + 1;
                v22 = (struct s_141c1a750_32 *)a1->f0xc8_64;
                v23 = a1->f0xc0_32;
                v24 = (uint64_t)v18 - (uint64_t)v22;
                v25 = v24 >> 4;
                if (v23 != (uint32_t)(v24 >> 4)) {
                    do {
                        if (*(uint32_u *)((void *)v22 + ((uint64_t)v25 << 4)) != 0) {
                            *(ptr_u *)((void *)v22 + ((uint64_t)v25 << 4) + 8) = a2;
                            return;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v23 != v25);
                    v25 = v23;
                }
                *(ptr_u *)((void *)v22 + ((uint64_t)v25 << 4) + 8) = a2;
                return;
            }
        L_b47:
            if ((uint32_t)v12 == (uint32_t)v17) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)((void *)v13 + ((uint64_t)(uint32_t)v17 << 4)) != 0) {
                    return;
                }
                if (v16 == (uint32_t)v17) {
                    return;
                }
                v17 = (uint32_t)(v17 + 1);
            }
        }
    L_b15:
        v27 = v12 << 1;
        v28 = v27 < 33 ? 32 : v27;
        v29 = (struct s_141c1a750_32 *)sub_144d9c140(8, (uint64_t)v28 << 4);
        a1->f0xc8_64 = (uint64_t)v29;
        a1->f0xc0_32 = v28;
        v30 = zext256_64((uint64_t)v28 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = 0;
        v35 = (void *)v29 + 112;
        do {
            v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v37 = or256(v36, v256(0x3, 0x2, 0x1, 0x0));
            v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v11);
            if (((uint8_t)v39 & 1) != 0) {
                *(uint32_u *)(v35 - 112) = 0;
            }
            if (((uint8_t)(v39 >> 16) & 1) != 0) {
                *(uint32_u *)(v35 - 96) = 0;
            }
            v40 = v_truncsats32to16x8(zext256_128(v32));
            v41 = concat256_128(v40, v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
            v42 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v11);
            if (((uint8_t)v42 & 1) != 0) {
                *(uint32_u *)(v35 - 80) = 0;
            }
            if (((uint8_t)(v42 >> 16) & 1) != 0) {
                *(uint32_u *)(v35 - 64) = 0;
            }
            v43 = or256(v36, v256(0x7, 0x6, 0x5, 0x4));
            v44 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v11);
            if (((uint8_t)(v45 >> 32) & 1) != 0) {
                *(uint32_u *)(v35 - 48) = 0;
            }
            if (((uint8_t)(v45 >> 48) & 1) != 0) {
                *(uint32_u *)(v35 - 32) = 0;
            }
            v46 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
            v47 = concat256_128(v_truncsats32to16x8(v46), v40);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                *(uint32_u *)(v35 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                *(uint32_u *)v35 = 0;
            }
            v34 = v34 + 8;
            v35 = v35 + 128;
        } while ((((uint64_t)v28 + 7) & 0xfffffffffffffff8) != v34);
        if (!v14) {
            v48 = v13;
            do {
                v49 = v48->f0x0_32;
                if (v49 == 0) goto continue_b41;
                v50 = (struct s_141c1a750_32 *)a1->f0xc8_64;
                v51 = a1->f0xc0_32 - 1;
                v52 = v51 & v49;
                v53 = (void *)v50 + (v52 << 4);
                if (v53->f0x0_32 != 0) {
                    do {
                        v52 = (uint32_t)(((v52 << 4) + ((uint64_t)v50 + 16) - (uint64_t)v50) >> 4) & v51;
                        v53 = (void *)v50 + (v52 << 4);
                    } while (v53->f0x0_32 != 0);
                }
                v53->f0x0_32 = v49;
                v53->f0x8_64 = v48->f0x8_64;
                v48->f0x0_32 = 0;
            continue_b41:
                v48 = (void *)v48 + 16;
            } while ((uint64_t)v48 != ((uint64_t)(uint32_t)v12 << 4) + (uint64_t)v13);
        }
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        v12 = a1->f0xc0_32;
    }
}
