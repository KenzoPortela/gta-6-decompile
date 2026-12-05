#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144887a90.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140344900.h"
#include "unsorted/14059e840.h"
#include "unsorted/1405e6330.h"
#include "unsorted/140609a20.h"
#include "unsorted/140a34eb0.h"
#include "unsorted/140abf6f0.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/143c43ac0.h"
#include "unsorted/143c43cb0.h"
#include "unsorted/144888190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145baa760.h"
#include "unsorted/145f2c560.h"

void sub_144887a90(struct class_1466854c0 *a1, struct s_144887a90_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v9, v14, v15, v25, v28, v31, v34, v36;
    struct s_144887a90_32 *v3, *v5, *v6;
    struct s_144887a90_33 *v4;
    uint32_t v7, v13, v16, v17, v19, v26, v29, v30, v35, v37;
    void *v8, *v11, *v18, *v22, *v23, *v27, *v32, *v33, *v39;
    struct s_144887a90_34 *v10;
    struct s_140a35080_2 *v12;
    struct class_1466854c0 *v20;
    struct s_144887a90_35 *v21;
    double v24;
    struct s_144887a90_36 *v38;
    uint8_t local_a08[16];
    uint8_t local_9dc[4];
    uint64_t local_9d8;
    uint64_t local_9d0;
    uint8_t local_9c8[32];
    uint8_t local_9a8[256];
    uint8_t local_8a8[64];
    uint8_t local_868[16];
    uint8_t local_858[2048];

    v1 = sub_1450a16e0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = sub_140abf950(v1);
    v3 = *(ptr_u *)&g_14ab56d68;
    v4 = (struct s_144887a90_33 *)a1->f0x8_64;
    *(uint8_t *)local_9dc = v2;
    local_9d8 = (uint64_t)a1;
    v5 = (struct s_144887a90_32 *)sub_1405e63c0(v3->f0x10_32, v3->f0x18_64, v4->f0xa0_32);
    *(ptr_u *)&local_9c8[24] = local_9a8;
    v6 = v5 == NULL ? v3 : v5;
    *(uint64_u *)&local_9c8[16] = 64;
    v7 = v6->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)v6->f0x8_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)&g_14ab7f650;
            v11 = v8 + v9;
            v12 = (struct s_140a35080_2 *)sub_1400ff260(v10->f0x2c8_64, v10->f0x2d0_16, *(uint32_u *)(v11 + 4));
            if (v12 == NULL) goto continue_b15;
            *(uint128_u *)local_a08 = 0;
            sub_140100410(local_868, a2, 0, v12, *(uint64_u *)local_a08, *(uint64_u *)&local_a08[8]);
            if (*(uint32_u *)local_868 == 0) {
                a3 = __clobbered_xmm2;
                goto continue_b15;
            }
            v13 = *(uint32_u *)&local_9c8[20];
            if (v13 != *(uint32_u *)&local_9c8[16]) {
                v14 = v13;
                v15 = *(uint64_u *)&local_9c8[24];
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                if (v16 < 65) {
                    v17 = v13;
                    v15 = (uint64_t)local_9a8;
                } else {
                    v15 = sub_144d9c140(4, (uint64_t)v16 << 2);
                    v17 = *(uint32_u *)&local_9c8[20];
                }
                if (v17 != 0) {
                    memcpy(v15, *(uint64_u *)&local_9c8[24], (uint64_t)v17 << 2);
                }
                v18 = *(ptr_u *)&local_9c8[24];
                if (((v18 == NULL) | ((void *)local_9a8 == v18)) == 0) {
                    sub_144d9c130(v18);
                }
                *(uint64_u *)&local_9c8[24] = v15;
                *(uint32_u *)&local_9c8[16] = v16;
                v14 = *(uint32_u *)&local_9c8[20];
            }
            *(uint32_u *)&local_9c8[20] = v14 + 1;
            *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = *(uint32_u *)v11;
            a3 = __clobbered_xmm2;
        continue_b15:
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    }
    if (*(uint8_t *)local_9dc == 0) {
        v19 = *(uint32_u *)&local_9c8[20];
        *(uint64_u *)local_9c8 = *(uint64_u *)&local_9c8[24];
        *(uint32_u *)&local_9c8[8] = v19;
        sub_1427ab720(a2, local_9c8, 0, 29);
    } else {
        v20 = (struct class_1466854c0 *)local_9d8;
        v21 = (struct s_144887a90_35 *)v20->f0x48_64;
        sub_14023e330(v21->f0x93c_32, v21->f0x940_64, local_868, v21->f0x9a8_32, 1, 0, 0, 0);
        v22 = *(ptr_u *)local_868;
        v23 = v22 + 768;
        v24 = (double)as_f32((uint32_t)sub_1450fe0a0(v21));
        v25 = sub_1450fe2d0(insert128(a3, as_u64((double)v20->f0x58_f32), 0, 64), v24);
        sub_143c43ac0(v23, (uint32_t)v25, v20);
        v26 = *(uint32_u *)&local_9c8[20];
        if (v26 != 0) {
            v27 = *(ptr_u *)&local_9c8[24];
            local_9d0 = (uint64_t)v22;
            *(uint32_u *)local_9dc = v25;
            *(ptr_u *)&local_868[8] = local_858;
            *(uint64_u *)local_868 = 64;
            v28 = 0;
            do {
                v29 = *(uint32_u *)(v27 + v28);
                v30 = *(uint32_u *)&local_868[4];
                if (v30 != *(uint32_u *)local_868) {
                    v31 = v30;
                } else {
                    sub_144888190(local_868, (v30 < 2 ? 1 : v30 >> 1) + v30);
                    v31 = *(uint32_u *)&local_868[4];
                }
                v32 = *(ptr_u *)&local_868[8];
                *(uint32_u *)&local_868[4] = v31 + 1;
                if (v32 != NULL) {
                    v33 = v32 + ((uint64_t)(uint32_t)v31 << 5);
                    *(uint32_u *)v33 = v29;
                    *(uint128_u *)(v33 + 8) = 0;
                    *(uint64_u *)(v33 + 24) = 0;
                }
                v28 = v28 + 4;
            } while ((uint64_t)v26 << 2 != v28);
            v34 = local_9d8;
            v35 = *(uint32_u *)&local_868[4];
            v36 = *(uint64_u *)&local_868[8];
            v37 = *(uint32_u *)local_9dc;
            *(uint64_u *)local_8a8 = 0;
            *(uint32_u *)&local_8a8[8] = 0;
            *(uint64_u *)&local_8a8[32] = 0;
            *(uint32_u *)&local_8a8[40] = 0;
            *(uint32_u *)&local_8a8[48] = 0;
            *(uint64_u *)&local_8a8[56] = 0;
            *(uint64_u *)&local_8a8[16] = v36;
            *(uint32_u *)&local_8a8[24] = v35;
            if ((uint8_t)sub_145baa760(v23, v37, v34, v34, local_8a8) != 0) {
                v38 = (struct s_144887a90_36 *)local_9d0;
                sub_143c43cb0(v38->f0x30c_32, v38->f0x310_64, v37, v34);
            }
            sub_145f2c560(local_868);
        }
    }
    *(uint32_u *)&local_9c8[20] = 0;
    v39 = *(ptr_u *)&local_9c8[24];
    if (((v39 == NULL) | ((void *)local_9a8 == v39)) == 0) {
        sub_144d9c130(v39);
    }
    return;
}
