#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbdf70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405df710.h"
#include "unsorted/141bee840.h"
#include "unsorted/142cbdf10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"

void class_146368f90::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbdf70_32 *v1;
    struct s_142cbdfc0_0 *v2;

    if (this->f0xc_32 != 0) {
        v1 = (struct s_142cbdf70_32 *)sub_144e6ea00(a2, this->f0x8_32);
        if (v1 != NULL) {
            v2 = (struct s_142cbdfc0_0 *)sub_144f013e0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_142cbdfc0(v2, this->f0xc_32); return;
            }
        }
    }
    return;
}

uint64_t sub_142cbdfc0(struct s_142cbdfc0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v18, *v27;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v34;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31, v33;

    v1 = (void *)sub_141bee840(((struct s_1400016d0_33 *)(a1->f0x58_64)), a2);
    v2 = a1->f0x390_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x398_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v2 - 1);
        v6 = ((char *)(v1)) + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != a2) goto continue_142cbe03c;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return (uint64_t)v1;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v2;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 144;
                    v18 = ((char *)(v1)) + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = 0;
                        for (;;) {
                            v23 = (uint64_t)v18 + (v22 << 3) + 16;
                            v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                            if ((v13 < v24 ? (uint32_t)v15 : 0) + (v13 - v24) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                            v22 = v22 + 1;
                            if (v21 == v22) {
                                v25 = v21;
                                goto L_b21;
                            }
                        }
                        v26 = v14;
                        v27 = ((char *)(v1)) + (uint64_t)v13 * 144;
                        *(uint8_t *)(((char *)(v27)) + v26) = *(uint8_t *)(((char *)(v18)) + v22);
                        *(uint64_u *)(((char *)(v27)) + (v26 << 3) + 16) = *(uint64_u *)v23;
                        v1 = (void *)a1->f0x398_64;
                        v18 = ((char *)(v1)) + v17;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 == 0 ? 16 : ctz32(v29);
                    } else {
                        v25 = v21;
                        v22 = v14;
                    }
                    v30 = v25 - 1;
                    if (v30 != (uint32_t)v22) {
                        v31 = (uint32_t)v22;
                        *(uint8_t *)(((char *)(v18)) + v31) = *(uint8_t *)(((char *)(v18)) + v30);
                        *(uint64_u *)(((char *)(v18)) + (v31 << 3) + 16) = *(uint64_u *)(((char *)(v18)) + ((uint64_t)v30 << 3) + 16);
                        v1 = (void *)a1->f0x398_64;
                        v13 = v16;
                        v14 = v30;
                    } else {
                        v13 = v16;
                        v14 = v22;
                    }
                L_b21:
                    if ((uint32_t)v25 != 16) break;
                    v32 = a1->f0x390_32;
                    v12 = (v12 + 1) & (v32 - 1);
                    v15 = v32;
                }
                v33 = v14;
                *(uint8_t *)(((char *)(v1)) + (uint64_t)v13 * 144 + v33) = 128;
                a1->f0x394_32 = a1->f0x394_32 - 1;
                return v33;
            continue_142cbe03c:
                v34 = (v9 - 1) & v9;
                v9 = v34;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return (uint64_t)v1;
}
