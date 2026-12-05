#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142750b40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400317a0.h"
#include "unsorted/1400fda80.h"
#include "unsorted/14038d530.h"
#include "unsorted/140692440.h"
#include "unsorted/1407dad90.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1451fb510.h"
#include "unsorted/145369610.h"

int32_t sub_142750b40(struct s_142750b40_0 *a1, uint64_t a2, struct s_142750b40_2 *a3, struct s_142750b40_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v12, v19, v20, v23, v24, v30, v34, v35, v38;
    void *v4, *v13, *v18, *v26, *v32, *v37;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t v14, v15, v16, v17, v22, v27, v29, v33;
    struct s_142750b40_33 *v21;
    struct s_142750b40_34 *v25;
    struct s_142750b40_35 *v28;
    struct s_142750b40_36 *v31;
    struct s_142750b40_37 *v36;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[10];
    uint8_t local_80[16];
    uint8_t local_6c[20];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)a5 = 0;
    if ((uint8_t)sub_144e8f2f0(a1, &g_1477be820) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a3 == NULL) {
        a3 = (struct s_142750b40_2 *)sub_140694620(a2, 0);
        if (a3 == NULL) {
            if (a4->f0x4_32 == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v2 = sub_144d9fa40(a1->f0x9c_32);
    if (v2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            v1 = 0;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    local_a0 = v12;
    if (v12 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(uint64_u *)local_6c = 0xffffffff;
    *(uint16_u *)&local_6c[8] = 255;
    v13 = (void *)a3->f0x10_64;
    v14 = *(uint32_u *)v13;
    v15 = (v14 >> 3) + (v14 & 7);
    v16 = a4->f0x4_32;
    if (v16 == 0) {
        v17 = v15;
    } else {
        v18 = (void *)a4->f0x8_64;
        v19 = 0;
        v17 = v15;
        do {
            v20 = v19 + 8;
            v17 = v17 + (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(v18 + v19) + 16) >> 3);
            v19 = v20;
        } while ((uint64_t)v16 << 3 != v19);
    }
    v21 = (struct s_142750b40_33 *)local_a0;
    v22 = v17 + v21->f0x64_32;
    if (v21->f0x60_32 < v22) {
        sub_1451fb510(local_a0 + 96, v22);
    }
    local_98 = (uint64_t)a4;
    if (v15 == 0) {
        local_a4 = 0;
    } else {
        local_a4 = 0;
        v23 = 0;
        do {
            v24 = *(uint64_u *)(v13 + v23 + 4);
            *(uint64_u *)local_90 = v24;
            sub_140694900(local_80, v24);
            v25 = *(ptr_u *)local_80;
            v26 = *(ptr_u *)&local_80[8];
            if (v25 != NULL) {
                local_48 = (uint64_t)v26;
                if (v26 != NULL) {
                    VCALL(v26, 1)(v26);
                }
                sub_1407dad90(local_a0, v25, local_90, local_6c, 0, 0, &local_48, 0, 0x3fffff, 0);
                v27 = local_a4;
                local_a4 = ((uint64_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 | (v25->f0x1a_8 == 1));
            }
            if (v26 != NULL) {
                VCALL(v26, 2)(v26);
            }
            v23 = v23 + 8;
        } while ((uint64_t)v15 << 3 != v23);
    }
    v28 = (struct s_142750b40_35 *)local_98;
    v29 = v28->f0x4_32;
    if (v29 == 0) {
        v1 = local_a4;
        *(uint32_u *)a5 = *(uint32_u *)&local_6c[4];
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v30 = v28->f0x8_64;
    *(uint64_u *)&local_6c[12] = v30 + ((uint64_t)v29 << 3);
    do {
        v31 = *(ptr_u *)v30;
        local_98 = v30;
        v32 = (void *)v31->f0x10_64;
        v33 = *(uint32_u *)v32;
        if (v33 < 8) goto continue_b43;
        v34 = 0;
        do {
            v35 = *(uint64_u *)(v32 + ((uint64_t)(v33 & 7) << 3) + 4 + v34);
            local_50 = v35;
            sub_140694900(local_80, v35);
            v36 = *(ptr_u *)local_80;
            if (v36 == NULL) {
                v37 = *(ptr_u *)&local_80[8];
            } else {
                v37 = *(ptr_u *)&local_80[8];
                if ((v36->f0x1a_8 & 0xfe) != 2) {
                    v38 = v31->f0x8_64;
                    local_58 = (uint64_t)v37;
                    *(uint64_u *)local_90 = 0xffffffff;
                    *(uint8_t *)&local_90[8] = 255;
                    *(uint8_t *)&local_90[9] = *(uint8_t *)&local_90[9] & 0xfc;
                    if (v37 != NULL) {
                        VCALL(v37, 1)(v37);
                    }
                    sub_1407dad90(local_a0, v36, &local_50, local_90, 0, 0, &local_58, v38, 0x3fffff, 0);
                }
            }
            if (v37 != NULL) {
                VCALL(v37, 2)(v37);
            }
            v34 = v34 + 8;
        } while ((v33 & 0xfffffff8) != v34);
    continue_b43:
        v30 = local_98 + 8;
    } while (v30 != *(uint64_u *)&local_6c[12]);
    v1 = local_a4;
    *(uint32_u *)a5 = *(uint32_u *)&local_6c[4];
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142750ee0(struct s_142750ee0_0 *a1, uint64_t a2, void *a3)
{
    uint8_t local_f0[16];
    uint8_t local_e0[3];
    uint8_t local_d8[44];
    uint8_t local_a8[128];

    *(ptr_u *)&local_f0[8] = local_a8;
    *(uint64_u *)local_f0 = 16;
    *(uint8_t *)local_e0 = 0;
    *(uint8_t *)&local_e0[2] = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0;
    *(uint32_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint32_u *)&local_d8[40] = 0;
    sub_1406933f0(local_d8, a1->f0x20_64);
    *(uint8_t *)&local_e0[1] = 1;
    sub_145369610(local_e0, local_f0);
    sub_142750b40(a1, a2, 0, local_f0, a3);
    return;
}
