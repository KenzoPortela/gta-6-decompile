#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438193e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140074610.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140275110.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141698260.h"
#include "unsorted/1437e5810.h"
#include "unsorted/143812ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/14500dc40.h"
#include "unsorted/145506140.h"

int32_t sub_1438193e0(struct s_1438193e0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v5, v9, v16, v17, v18, v19, v20, v22, v25, v29, v30, v32, v33, v36, v39;
    void *v2, *v6, *v7, *v12, *v13, *v21, *v26, *v27, *v31, *v35;
    uint64_t v3, v8, v14, v15, v23, v24, v34, v37, v41;
    struct s_1438193e0_32 *v4;
    struct s_1438193e0_33 *v10;
    int32_t v11;
    struct s_144e682e0_0 *v28;
    struct s_143812ec0_2 *v38;
    struct s_1438193e0_34 *v40;
    uint8_t local_128[16];
    uint8_t local_f0[8];
    uint8_t local_e8[56];
    uint8_t local_b0[12];
    uint8_t local_a0[40];

    v1 = a1->f0x48_32;
    v2 = ((char *)((void *)a1)) + 104;
    if (v1 == 0) {
        ((void (*)(FD_ANYARGS))sub_145506140)(a1, v2,   &v3);
    } else {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v4 == NULL) {
            v3 = v1;
        } else {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v5 = v4->f0x14_32;
                if (v5 == 0) {
                    v3 = v1;
                    goto L_b10;
                }
                v6 = (void *)v4->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = ((struct s_1404a1f50_33 *)(((char *)(v7)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v1) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v3 = v1;
                        goto L_b10;
                    }
                }
            } else {
                v11 = v4->f0x14_32 - 1;
                if (v11 < 0) {
                    v3 = v1;
                    goto L_b10;
                }
                v12 = (void *)v4->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_1404a1f50_33 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v1) break;
                    if (v18 > v1) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v3 = v1;
                        goto L_b10;
                    }
                }
            }
            if (v10 == NULL || v10->f0x19_8 != 1) {
                v3 = v1;
            } else {
                ((void (*)(FD_ANYARGS))sub_141698260)(v10->f0x10_64, v2,   &v3);
            }
        }
    }
L_b10:
    v19 = a1->f0x6c_32;
    v20 = (v3 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
    if (v19 == 0) {
        v21 = ((char *)((void *)a1)) + 88;
        if (*(uint64_u *)v21 != 0) {
            return v20;
        }
        __trap("bp");
    }
    *(uint32_u *)&local_f0[4] = v20;
    *(uint128_u *)local_128 = 0;
    *(ptr_u *)&local_e8[24] = ((char *)((void *)a1)) + 88;
    sub_1437e5810(((char *)((void *)a1)) + 88, 0, 0, 0, *(uint64_u *)local_128, *(uint64_u *)&local_128[8], 0, (uint16_t)a2);
    *(uint128_t *)local_e8 = 0;
    v22 = a1->f0x6c_32;
    if (v22 != 0) {
        v23 = a1->f0x70_64;
        *(ptr_u *)&local_e8[32] = a1;
        *(uint64_u *)&local_e8[40] = v23 + ((uint64_t)v22 << 3);
        v24 = 0;
        v25 = 0;
        v26 = NULL;
        v27 = NULL;
        do {
            v28 = ((struct class_1463e2310 *)(*(ptr_u *)v23));
            *(uint64_u *)&local_e8[48] = v23;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_96();
            for (;;) {
                if ((uint8_t)sub_144e682e0(v28, ((struct s_144e68240_1 *)(local_a0))) == 0) break;
                sub_140074610(((void *)(*(uint64_u *)&local_a0[32])), local_f0);
                if ((uint32_t)v24 != v25) {
                    v26 = v27;
                    v29 = v25;
                } else {
                    v30 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    v31 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                    if (v25 != 0) {
                        memcpy(v31, v26, (uint64_t)v25 << 2);
                    }
                    if (v26 != NULL) {
                        sub_144d9c130(((uint64_t)(v26)));
                    }
                    *(ptr_u *)&local_e8[8] = v31;
                    *(uint32_u *)local_e8 = v30;
                    v24 = *(uint32_u *)&local_e8[4];
                    v26 = v31;
                    v29 = v30;
                }
                v32 = *(uint32_u *)local_f0;
                v33 = v24 + 1;
                *(uint32_u *)&local_e8[4] = v33;
                *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v24 << 2)) = v32;
                v24 = v33;
                v25 = v29;
                v27 = v26;
            }
            v23 = *(uint64_u *)&local_e8[48] + 8;
        } while (v23 != *(uint64_u *)&local_e8[40]);
        a1 = ((struct s_1438193e0_0 *)(*(ptr_u *)&local_e8[32]));
        v34 = *(uint64_u *)&local_e8[24];
        v35 = (void *)a1->f0x70_64;
        v36 = a1->f0x6c_32;
        *(uint8_t *)local_a0 = 0;
        if (v36 != 0) {
            v37 = 0;
            do {
                v38 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v35)) + v37)));
                *(uint8_t *)local_f0 = 0;
                v39 = a1->f0x6c_32;
                *(uint64_u *)local_b0 = a1->f0x70_64;
                *(uint32_u *)&local_b0[8] = v39;
                sub_143812ec0(0, ((uint64_t)(local_b0)), v38, v34, 0, ((uint64_t)(local_e8)), 0, 0, ((uint64_t)(local_a0)), 1, ((uint64_t)(local_f0)));
                v37 = v37 + 8;
                a1->f0x55_8 = a1->f0x55_8 | *(uint8_t *)local_f0;
            } while ((uint64_t)v36 << 3 != v37);
        }
    }
    v40 = (struct s_1438193e0_34 *)a1->f0x58_64;
    v40->f0xd0_32 = as_u32(a3);
    sub_14101a770(v40, 3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    a1->f0x61_8 = 1;
    *(uint8_t *)(a1->f0x58_64 + 232) = 1;
    v41 = *(uint64_u *)&local_e8[8];
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    v21 = *(ptr_u *)&local_e8[24];
    v20 = *(uint32_u *)&local_f0[4];
    if (*(uint64_u *)v21 != 0) {
        return v20;
    }
    __trap("bp");
}
