#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14511f670.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1443e80d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_14661fe10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14511f670_32 *v1;
    struct s_14511f670_33 *v2, *v3;

    v1 = (struct s_14511f670_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14511f670_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_14511f670_33 *)sub_14511f6d0(v2->f0x4400_32, ((void *)(v2->f0x4408_64)), this->f0x10_32);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_14511f6d0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_14511f6e0(a1, a2, a3);
}

int8_t sub_14511f6e0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v17, v18, v19;
    uint128_t v5, v9;
    void *v8;
    uint64_t v14, v15;
    uint8_t v16;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (uint32_t)(a1 - 1);
            v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3) {
                        v13 = v12 | (v7 << 4);
                        if (v13 == -1) {
                            v1 = (uint32_t)a1 << 4;
                            v14 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                            if (v14 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                                v15 = v14 + 16;
                                v16 = *(uint16_u *)(((char *)(a2)) + v15 + 4) != 0;
                            } else {
                                v16 = 0;
                            }
                            return v16;
                        }
                        v17 = (uint32_t)a1 << 4;
                        if (v13 == v17) {
                            v1 = v13;
                            v14 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                            if (v14 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                                v15 = v14 + 16;
                                v16 = *(uint16_u *)(((char *)(a2)) + v15 + 4) != 0;
                            } else {
                                v16 = 0;
                            }
                            return v16;
                        }
                        v1 = v13;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 144 + (v1 & 0xf)))) goto continue_14511f7c9;
                            v14 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                            if (v14 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                                v15 = v14 + 16;
                                v16 = *(uint16_u *)(((char *)(a2)) + v15 + 4) != 0;
                            } else {
                                v16 = 0;
                            }
                            return v16;
                        continue_14511f7c9:
                            v18 = v1 + 1;
                            v1 = v18;
                        } while (v17 != v1);
                        v1 = v17;
                        v14 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                        if (v14 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                            v15 = v14 + 16;
                            v16 = *(uint16_u *)(((char *)(a2)) + v15 + 4) != 0;
                        } else {
                            v16 = 0;
                        }
                        return v16;
                    }
                    v19 = (v11 - 1) & v11;
                    if (v19 == 0) break;
                    v11 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
    if (v14 != (uint64_t)((uint32_t)a1 << 4) * 9) {
        v15 = v14 + 16;
        v16 = *(uint16_u *)(((char *)(a2)) + v15 + 4) != 0;
    } else {
        v16 = 0;
    }
    return v16;
}
