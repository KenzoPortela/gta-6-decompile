#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c72220.h"
#include "unsorted/14023cb90.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/140890e50.h"
#include "unsorted/141cb8f30.h"
#include "unsorted/14486fd90.h"
#include "unsorted/144875b10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd8e70.h"

void class_1466826f0::vf4()
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2, v6, v9;
    uint64_t v3, v7, v10;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)local_78 = 0;
    sub_144fd9dd0(&local_50, sub_14023cb90());
    sub_1407abab0(((struct s_140196dd0_0 *)(this->f0xe0_64)), ((struct s_14065f9a0_0 *)(local_48)), ((struct s_14065f9a0_0 *)(local_68)), ((struct s_140003fc0_0 *)(local_78)));
    sub_144fd9d80(local_50);
    v1 = *(ptr_u *)&local_48[8];
    v2 = *(uint32_u *)&local_48[4];
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v3) + 8), 255);
            if (v4 != NULL) {
                sub_144875b10(v4, ((char *)((void *)this)) + 232);
            }
            v3 = v3 + 8;
            if ((uint64_t)v2 << 3 == v3) break;
        }
    }
    v5 = *(ptr_u *)&local_68[8];
    v6 = *(uint32_u *)&local_68[4];
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            sub_144870550(*(uint64_u *)(((char *)(v5)) + v7), this->f0xe8_32);
            v7 = v7 + 8;
            if ((uint64_t)v6 << 3 == v7) break;
        }
    }
    v8 = *(ptr_u *)&local_78[8];
    v9 = *(uint32_u *)&local_78[4];
    if (v9 != 0) {
        v10 = 0;
        do {
            sub_141c72390(*(uint64_u *)(((char *)(v8)) + v10), this->f0xe8_32);
            v10 = v10 + 8;
        } while ((uint64_t)v9 << 3 != v10);
    }
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0xffffffff;
    sub_1407b1420(((struct class_1461de490 *)(this)));
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_141c72390(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v19, v22, v27, v28, v29, v31, v34, v35, v36, v37,
        v38, v39;
    uint64_t v2, v4, v17, v20, v21;
    void *v3, *v11, *v18, *v23, *v24, *v25, *v30, *v32;
    uint128_t v7, v8, v12, v33;
    v256_t v26;

    v1 = *(uint32_u *)&g_14a9f3dc8;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_14a9f3dd0;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = ((char *)(v3)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) == a1) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = (void *)(v17 + 28);
                    v19 = *(uint32_u *)v18;
                    v20 = ((uint64_t)v19 << 4) + ((uint64_t)v19 << 5);
                    v21 = (uint64_t)v19 + 1;
                    for (;;) {
                        if (v20 == 0) {
                            v22 = v19;
                            break;
                        }
                        v23 = *(ptr_u *)(v17 + 32);
                        v21 = v21 - 1;
                        v24 = ((char *)(v23)) + v20;
                        if (*(uint32_u *)(((char *)(v24)) - 12) == a2) {
                            if (v19 != (uint32_t)v21) {
                                v25 = ((char *)(v23)) + (uint64_t)(v19 - 1) * 48;
                                v26 = *(v256_u *)v25;
                                *(v256_u *)(((char *)(v24)) - 32) = *(v256_u *)(((char *)(v25)) + 16);
                                *(v256_u *)(((char *)(v24)) - 48) = v26;
                                v27 = *(uint32_u *)v18;
                            } else {
                                v27 = v19;
                            }
                            v28 = v27 - 1;
                            *(uint32_u *)v18 = v28;
                            v22 = v28;
                            break;
                        }
                        v20 = v20 - 48;
                    }
                    if (v22 != 0) {
                        return;
                    }
                    v29 = *(uint32_u *)&g_14a9f3dc8;
                    if (v29 == 0) {
                        return;
                    }
                    v30 = *(ptr_u *)&g_14a9f3dd0;
                    for (;;) {
                        v31 = v6 & (v29 - 1);
                        v32 = ((char *)(v30)) + (uint64_t)v31 * 400;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v8));
                        if (v34 != 0) {
                            v35 = (uint16_t)v34;
                            for (;;) {
                                v36 = ctz32(v35);
                                if (*(uint64_u *)(((char *)(v32)) + 16 + (uint64_t)v36 * 24) == a1) {
                                    v37 = v36 | (v31 << 4);
                                    if (v37 == -1) {
                                        return;
                                    }
                                    sub_141cb8f30(v37); return;
                                }
                                v38 = (v35 - 1) & v35;
                                if (v38 == 0) break;
                                v35 = v38;
                            }
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                            return;
                        }
                        v6 = v31 + 1;
                    }
                }
                v39 = (v14 - 1) & v14;
                if (v39 == 0) break;
                v14 = v39;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
