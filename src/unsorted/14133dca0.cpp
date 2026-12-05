#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133dca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1403945f0.h"
#include "unsorted/140394890.h"
#include "unsorted/1403948d0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144990700.h"
#include "unsorted/144990740.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fdddd0.h"

uint64_t class_146542ad0::vf3(struct s_140210fd0_1 *a2, struct s_140741e30_0 *a3)
{
    struct s_14133dca0_32 *v1;
    struct s_14133dca0_34 *v2;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v13, v14, v15, v20, v24, v29, v35, v36, v42, v43, v46;
    void *v4, *v12, *v21, *v22, *v25, *v26, *v32, *v34, *v41, *v45;
    uint128_t v9;
    uint64_t v16, v33, v38, v40;
    struct s_14133dca0_35 *v17;
    struct s_14133dca0_36 *v18;
    int32_t v19, v23, v37, v44;
    struct s_14133dca0_39 *v27;
    struct s_14133dca0_40 *v28;
    struct s_144990700_1 *v30;
    uint16_t v31, v39;
    uint32_t local_24;

    v1 = (struct s_14133dca0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14133dca0_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_1401eaa10_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    a3->f0x58_32 = 0xb9789adb;
    v3 = this->f0x28_32;
    v4 = (void *)v2->f0x4f8_64;
    v5 = v2->f0x4f0_32 - 1;
    v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 400;
        v13 = movemask8x16(v_eq8x16(v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v12));
        if (v13 == 0) goto continue_14133dfe5;
        v14 = (uint16_t)v13;
        do {
            v15 = ctz32(v14);
            if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v15 * 24) != v3) goto continue_14133dfda;
            v16 = v15 & 0xf;
            v17 = ((struct s_14133dca0_35 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(((v11 << 4) | v15) >> 4) * 400 + v16 * 24 + 24)));
            if (v17 == NULL) {
                return v16 * 3;
            }
            v18 = (struct s_14133dca0_36 *)v17->f0x2a8_64;
            if (v18 != NULL) {
                sub_140394890(v18, &local_24);
                if (local_24 != 0) {
                    sub_140394890(v18, &local_24);
                    v19 = a3->f0x94_32;
                    v20 = local_24;
                    if (v19 != 0) {
                        v21 = ((char *)((void *)a3)) + 100;
                        for (;;) {
                            if (*(uint32_u *)v21 == v20 && *(uint32_u *)(((char *)(v21)) + 4) == 0xe4df46d5) goto L_14133de5b;
                            v21 = ((char *)(v21)) + 12;
                            if ((uint64_t)v21 == (uint64_t)a3 + (int64_t)v19 * 12 + 100) break;
                        }
                    }
                    v22 = ((char *)((void *)a3)) + (int64_t)v19 * 12;
                    a3->f0x94_32 = v19 + 1;
                    *(uint32_u *)(((char *)(v22)) + 100) = v20;
                    *(uint32_u *)(((char *)(v22)) + 104) = 0xe4df46d5;
                    *(uint8_t *)(((char *)(v22)) + 108) = 0;
                }
            L_14133de5b:
                sub_1403948d0(v18, &local_24);
                if (local_24 != 0) {
                    sub_1403948d0(v18, &local_24);
                    v23 = a3->f0x94_32;
                    v24 = local_24;
                    if (v23 != 0) {
                        v25 = ((char *)((void *)a3)) + 100;
                        for (;;) {
                            if (*(uint32_u *)v25 == v24 && *(uint32_u *)(((char *)(v25)) + 4) == 0xe4df46d5) goto L_14133dea1;
                            v25 = ((char *)(v25)) + 12;
                            if ((uint64_t)v25 == (uint64_t)a3 + (int64_t)v23 * 12 + 100) break;
                        }
                    }
                    v26 = ((char *)((void *)a3)) + (int64_t)v23 * 12;
                    a3->f0x94_32 = v23 + 1;
                    *(uint32_u *)(((char *)(v26)) + 100) = v24;
                    *(uint32_u *)(((char *)(v26)) + 104) = 0xe4df46d5;
                    *(uint8_t *)(((char *)(v26)) + 108) = 0;
                }
            L_14133dea1:
                v27 = (struct s_14133dca0_39 *)sub_144fdddd0(v18->f0x48_32, v18->f0x4c_32);
                if (v27 != NULL) {
                    v28 = (struct s_14133dca0_40 *)v27->f0x10_64;
                    sub_14133e030(a3, ((struct s_140001550_33 *)(v28)), 0x774caabb, 0x4f0d7889);
                    if (v28 != NULL) {
                        v29 = v28->f0x0_32;
                        if (v29 != 0) {
                            a3->f0x58_32 = v29;
                        }
                    }
                    v30 = (struct s_144990700_1 *)v27->f0x18_64;
                } else {
                    sub_14133e030(a3, 0, 0x774caabb, 0x4f0d7889);
                    v30 = NULL;
                }
                sub_14133e030(a3, v30, 0x655b86d9, 0xe676a75d);
            }
            v1 = (struct s_14133dca0_32 *)v17->f0x2c0_64;
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v31 = *(uint16_u *)(((char *)((void *)v1)) + 40);
            if (v31 != 0) {
                v32 = *(ptr_u *)(((char *)((void *)v1)) + 32);
                v33 = 0;
                do {
                    v34 = ((char *)(v32)) + v33;
                    v35 = *(uint32_u *)v34;
                    if (v35 == 0) goto continue_14133de17;
                    v36 = *(uint32_u *)(((char *)(v34)) + 8);
                    if (v36 != 0) {
                        v37 = a3->f0xc8_32;
                        a3->f0xc8_32 = v37 + 1;
                        v38 = (uint64_t)a3 + 152 + (int64_t)v37 * 12;
                        *(uint32_u *)v38 = v35;
                        *(uint32_u *)(v38 + 4) = v36;
                        *(uint8_t *)(v38 + 8) = 1;
                    }
                continue_14133de17:
                    v33 = v33 + 36;
                } while ((uint64_t)((uint32_t)v31 << 2) * 9 != v33);
            }
            v39 = *(uint16_u *)(((char *)((void *)v1)) + 24);
            if (v39 == 0) {
                return (uint64_t)v1;
            }
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
            v40 = 0;
            for (;;) {
                v41 = ((char *)((void *)v1)) + v40;
                v42 = *(uint32_u *)v41;
                if (v42 != 0) {
                    v43 = *(uint32_u *)(((char *)(v41)) + 8);
                    if (v43 != 0) {
                        v44 = a3->f0x94_32;
                        a3->f0x94_32 = v44 + 1;
                        v45 = ((char *)((void *)a3)) + (int64_t)v44 * 12;
                        *(uint32_u *)(((char *)(v45)) + 100) = v42;
                        *(uint32_u *)(((char *)(v45)) + 104) = v43;
                        *(uint8_t *)(((char *)(v45)) + 108) = 1;
                    }
                }
                v40 = v40 + 36;
                if ((uint64_t)((uint32_t)v39 << 2) * 9 == v40) {
                    return (uint64_t)v1;
                }
            }
        continue_14133dfda:
            v46 = (v14 - 1) & v14;
            v14 = v46;
        } while (v14 != 0);
    continue_14133dfe5:
        v10 = v11 + 1;
    }
}

void sub_14133e030(struct s_144990700_0 *a1, struct s_144990700_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_144990700(a1, a2, a3);
    sub_144990740(a1, ((struct s_140003730_35 *)(a2)), a4); return;
}
