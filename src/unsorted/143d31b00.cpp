#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d31b00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1415aa770.h"
#include "unsorted/1416670a0.h"
#include "unsorted/1416cfbc0.h"
#include "unsorted/1416cff10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

void sub_143d31b00(struct s_143d31b00_0 *a1)
{
    uint32_t v1, v5, v18, v19, v29;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v7, v8, v9, v15, v21, v25, v27, v31, v36, v37, v38, v39, v41, v42, v46, v47, v48, v51,
        v52, v53;
    void *v4, *v6, *v14, *v16, *v20, *v23, *v24, *v26, *v28, *v30, *v32, *v35, *v43, *v45, *v50;
    v256_t v10, v11, v12;
    int32_t v13, v22, v34, v40, v44, v49;
    struct s_143d31b00_32 *v17;
    struct s_143d31b00_33 *v33;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[448];
    uint8_t local_188[80];
    uint8_t local_138[224];

    ((struct class_146544790 *)((struct class_146544790 *)a1))->vf2();
    a1->f0x318_64 = 0x3f80000000010000;
    *(uint128_u *)(((char *)((void *)a1)) + 804) = 0;
    a1->f0x334_32 = 0;
    a1->f0x344_32 = 0x3f800000;
    a1->f0x358_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_144e510e0_0 *)a1->f0x18_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    a1->f0x14_32 = 0;
    a1->f0x34c_32 = 0;
    sub_141667300(((struct s_1403b7d80_0 *)(local_348)));
    v4 = ((char *)((void *)a1)) + 32;
    memcpy(v4, local_348, 276);
    if ((void *)local_348 != v4) {
        a1->f0x144_32 = 0;
        v5 = *(uint32_u *)&local_348[292];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_348[296];
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            if (a1->f0x140_32 < v5) {
                v8 = a1->f0x148_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x148_64 = 0;
                a1->f0x140_32 = 0;
                v9 = sub_144d9c140(16, v7);
                a1->f0x148_64 = v9;
                if (v9 == 0) {
                    __trap("bp");
                }
                a1->f0x140_32 = v5;
            }
            memcpy(((void *)(a1->f0x148_64)), v6, v7);
            a1->f0x144_32 = v5;
        }
    }
    v10 = *(v256_u *)&local_348[304];
    v11 = *(v256_u *)&local_348[336];
    v12 = *(v256_u *)&local_348[368];
    *(v256_u *)(((char *)((void *)a1)) + 412) = *(v256_u *)&local_348[380];
    *(v256_u *)(((char *)((void *)a1)) + 400) = v12;
    *(v256_u *)(((char *)((void *)a1)) + 368) = v11;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v10;
    *(v256_u *)(((char *)((void *)a1)) + 448) = *(v256_u *)&local_348[416];
    if ((void *)local_188 != &a1->f0x1e0_32) {
        v13 = a1->f0x1e4_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x1e8_64;
            v15 = 0;
            do {
                v16 = ((char *)(v14)) + v15;
                v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v16)) + 64)));
                if (v17 != NULL) {
                    v18 = v17->f0x8_32;
                    v17->f0x8_32 = v18 - 1;
                    if (v18 == 1) {
                        VCALL(v17, 1)(v17);
                        v19 = v17->f0xc_32;
                        v17->f0xc_32 = v19 - 1;
                        if (v19 == 1) {
                            VCALL(v17, 2)(v17);
                        }
                    }
                }
                *(uint32_u *)(((char *)(v16)) + 44) = 0;
                v20 = ((char *)(v16)) + 48;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v16)) + 40) = 0;
                *(uint64_u *)v20 = 0;
                v15 = v15 + 72;
            } while ((uint64_t)(((int64_t)v13 << 3) + ((int64_t)v13 << 6)) != v15);
        }
        a1->f0x1e4_32 = 0;
        v22 = *(uint32_u *)&local_188[4];
        if (v22 != 0) {
            local_350 = (uint64_t)v4;
            v23 = *(ptr_u *)&local_188[8];
            v24 = (void *)a1->f0x1e8_64;
            if ((int32_t)a1->f0x1e0_32 < v22) {
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
                a1->f0x1e8_64 = 0;
                a1->f0x1e0_32 = 0;
                v24 = (void *)sub_144d9c140(8, ((int64_t)v22 << 3) + ((int64_t)v22 << 6));
                a1->f0x1e8_64 = (uint64_t)v24;
                if (v24 == NULL) {
                    __trap("bp");
                }
                a1->f0x1e0_32 = v22;
            }
            local_358 = v22;
            v25 = 0;
            do {
                v26 = ((char *)(v24)) + v25;
                if (v26 == NULL) goto continue_b34;
                v27 = (uint64_t)v23 + 56 + v25;
                *(uint64_u *)(((char *)(v26)) + 32) = *(uint64_u *)(v27 - 24);
                *(v256_u *)v26 = *(v256_u *)(v27 - 56);
                v28 = ((char *)(v26)) + 40;
                *(uint128_u *)v28 = 0;
                v29 = *(uint32_u *)(v27 - 12);
                if (v29 != 0) {
                    v30 = *(ptr_u *)(v27 - 8);
                    v31 = (uint64_t)v29 << 3;
                    v32 = (void *)sub_144d9c140(4, v31);
                    *(ptr_u *)(((char *)(v26)) + 48) = v32;
                    if (v32 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v28 = v29;
                    memcpy(v32, v30, v31);
                    *(uint32_u *)(((char *)(v26)) + 44) = v29;
                }
                v33 = ((struct s_140014c20_0 *)(*(ptr_u *)(v27 + 8)));
                *(uint128_u *)(((char *)(v26)) + 56) = *(uint128_u *)v27;
                if (v33 != NULL) {
                    v33->f0x8_32 = v33->f0x8_32 + 1;
                }
            continue_b34:
                v25 = v25 + 72;
            } while ((uint64_t)(((int64_t)v22 << 3) + ((int64_t)v22 << 6)) != v25);
            v4 = (void *)local_350;
            a1->f0x1e4_32 = local_358;
        }
    }
    if ((void *)local_348 != v4) {
        a1->f0x1f4_32 = 0;
        v34 = *(uint32_u *)&local_188[20];
        if (v34 != 0) {
            v35 = *(ptr_u *)&local_188[24];
            v36 = (int64_t)v34 << 2;
            if ((int32_t)a1->f0x1f0_32 < v34) {
                v37 = a1->f0x1f8_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                a1->f0x1f8_64 = 0;
                a1->f0x1f0_32 = 0;
                v38 = sub_144d9c140(4, v36);
                a1->f0x1f8_64 = v38;
                if (v38 == 0) {
                    __trap("bp");
                }
                a1->f0x1f0_32 = v34;
            }
            memcpy(((void *)(a1->f0x1f8_64)), v35, v36);
            a1->f0x1f4_32 = v34;
        }
        v39 = a1->f0x208_64;
        a1->f0x204_32 = 0;
        v40 = *(uint32_u *)&local_188[36];
        if (v40 != 0) {
            v41 = *(uint64_u *)&local_188[40];
            if ((int32_t)a1->f0x200_32 < v40) {
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                a1->f0x208_64 = 0;
                a1->f0x200_32 = 0;
                v39 = sub_144d9c140(16, ((int64_t)v40 << 4) + ((int64_t)v40 << 7));
                a1->f0x208_64 = v39;
                if (v39 == 0) {
                    __trap("bp");
                }
                a1->f0x200_32 = v40;
            }
            v42 = 0;
            do {
                v43 = (void *)(v39 + v42);
                if (v43 != NULL) {
                    memcpy(v43, ((void *)(v41 + v42)), 144);
                }
                v42 = v42 + 144;
            } while ((uint64_t)(((int64_t)v40 << 4) + ((int64_t)v40 << 7)) != v42);
            a1->f0x204_32 = v40;
        }
        a1->f0x214_32 = 0;
        v44 = *(uint32_u *)&local_188[52];
        if (v44 != 0) {
            v45 = *(ptr_u *)&local_188[56];
            v46 = (int64_t)v44 << 5;
            if ((int32_t)a1->f0x210_32 < v44) {
                v47 = a1->f0x218_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                a1->f0x218_64 = 0;
                a1->f0x210_32 = 0;
                v48 = sub_144d9c140(16, v46);
                a1->f0x218_64 = v48;
                if (v48 == 0) {
                    __trap("bp");
                }
                a1->f0x210_32 = v44;
            }
            memcpy(((void *)(a1->f0x218_64)), v45, v46);
            a1->f0x214_32 = v44;
        }
        a1->f0x224_32 = 0;
        v49 = *(uint32_u *)&local_188[68];
        if (v49 != 0) {
            v50 = *(ptr_u *)&local_188[72];
            v51 = (int64_t)v49 << 5;
            if ((int32_t)a1->f0x220_32 < v49) {
                v52 = a1->f0x228_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                a1->f0x228_64 = 0;
                a1->f0x220_32 = 0;
                v53 = sub_144d9c140(16, v51);
                a1->f0x228_64 = v53;
                if (v53 == 0) {
                    __trap("bp");
                }
                a1->f0x220_32 = v49;
            }
            memcpy(((void *)(a1->f0x228_64)), v50, v51);
            a1->f0x224_32 = v49;
        }
    }
    memcpy(((char *)((void *)a1)) + 560, local_138, 224);
    sub_1416cff10(((struct s_1403b7d80_0 *)(local_348)));
    ((struct class_146544790 *)((struct class_146544790 *)a1))->vf1();
    return;
}
