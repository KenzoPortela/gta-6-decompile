#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b8ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141950980.h"

int8_t class_1463a1580::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v5, *v18, *v23;
    struct s_1455b8ca0_32 *v2;
    uint32_t v3, v4, v9, v11, v13, v15, v17, v19, v21, v22, v25, v26, v27, v28;
    struct s_1455b8ca0_34 *v6;
    struct s_1455b8ca0_35 *v7;
    struct s_1455b8ca0_33 *v8;
    uint64_t v10, v12;
    bool v14, v16;
    uint128_t v20, v24;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1455b8ca0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    v4 = this->f0x18_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x128_64;
        if (v5 != NULL) {
            v6 = ((struct s_1455b8ca0_34 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                v7 = (struct s_1455b8ca0_35 *)v6->f0x20_64;
                if (v7 == NULL) {
                    v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                    v3 = 0;
                } else {
                    v9 = v7->f0x0_32;
                    if (v9 == 0) {
                        v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                        v3 = 0;
                    } else {
                        v10 = v7->f0x8_64;
                        v11 = v9 - 1;
                        v12 = v11 & v4;
                        v8 = (struct s_1455b8ca0_33 *)(v10 + (v12 << 3));
                        v13 = *(uint32_u *)v8;
                        v14 = v13 == 0;
                        if (((v13 == v4) | v14) != 0) {
                            if (v14) {
                                v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                                v3 = 0;
                            } else {
                                v3 = v8->f0x4_32;
                            }
                        } else {
                            do {
                                v12 = (uint32_t)((v10 + 8 + (v12 << 3) - v10) >> 3) & v11;
                                v8 = (struct s_1455b8ca0_33 *)(v10 + (v12 << 3));
                                v15 = *(uint32_u *)v8;
                                v16 = v15 == 0;
                            } while (!v16 && v15 != v4);
                            if (v16) {
                                v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                                v3 = 0;
                            } else if (v8 != NULL) {
                                v3 = v8->f0x4_32;
                            } else {
                                v3 = 0;
                            }
                        }
                    }
                }
                if (this->f0x1c_8 == 1) {
                    if (v3 == 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if (v3 == 0) {
        return 0;
    }
    v17 = v2->f0x178_32;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)v2->f0x180_64;
    v19 = v17 - 1;
    v20 = (uint8_t)v3 & 0x7f;
    v21 = v3 >> 7;
    for (;;) {
        v22 = v21 & v19;
        v23 = ((char *)(v18)) + (uint64_t)v22 * 80;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v25 != 0) {
            v26 = (uint16_t)v25;
            for (;;) {
                v27 = ctz32(v26);
                if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2) + 16) == v3) {
                    return (v27 | (v22 << 4)) != -1;
                }
                v28 = (v26 - 1) & v26;
                if (v28 == 0) break;
                v26 = v28;
            }
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
        v21 = v22 + 1;
    }
    return 0;
}
