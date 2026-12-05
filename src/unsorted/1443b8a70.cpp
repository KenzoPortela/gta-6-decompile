#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b8a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140e766b0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1413214e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145302dc0.h"

void sub_1443b8a70(struct class_146414080 *a1, struct class_1466e0250 *a2)
{
    void *v1, *v9, *v10, *v12, *v14, *v15, *v16, *v19, *v21, *v23;
    struct class_14641c4c0 *v2;
    struct s_1443b8a70_33 *v3;
    uint64_t v4, v5, v6, v8, v18, v20, v24, v25;
    bool v7;
    struct s_1450caf90_0 *v11;
    struct s_1450caf90_0 *v13;
    uint16_t v17, v22;
    v256_t v26;
    uint8_t local_398[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
    v2 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_398[72]));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_398[72] = 0;
    }
    if (*(uint32_u *)&local_398[752] != 8) {
        *(uint32_u *)&local_398[752] = 8;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v10))->ctor(((struct s_140f21460_2 *)(a2)));
            *(ptr_u *)v10 = (void *)&g_1466e1680;
            memcpy(((char *)(v10)) + 784, ((char *)((void *)a2)) + 784, 160);
            v11 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
            v12 = ((char *)(v10)) + 944;
            *(ptr_u *)v12 = v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, v12);
            }
            v13 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
            v14 = ((char *)(v10)) + 952;
            *(ptr_u *)v14 = v13;
            if (v13 != NULL) {
                sub_1450caf90(v13, v14);
            }
            v15 = ((char *)(v10)) + 960;
            *(uint64_u *)v15 = 0;
            v16 = ((char *)(v10)) + 968;
            *(uint32_u *)v16 = 0;
            v17 = a2->f0x3c8_16;
            if (v17 != 0) {
                *(uint16_u *)v16 = v17;
                *(uint16_u *)(((char *)(v10)) + 970) = v17;
                v18 = (uint32_t)v17 << 3;
                v19 = (void *)sub_144d9c140(8, v18);
                v20 = 0;
                do {
                    v21 = ((char *)(v19)) + v20;
                    if (v21 != NULL) {
                        *(uint64_u *)v21 = 0;
                    }
                    v20 = v20 + 8;
                } while (v18 != v20);
                *(ptr_u *)v15 = v19;
                v22 = *(uint16_u *)v16;
                if (v22 != 0) {
                    v23 = (void *)a2->f0x3c0_64;
                    v24 = (uint32_t)v22 << 3;
                    for (;;) {
                        if (v23 != v19) {
                            sub_145302dc0(v19, ((struct s_1400016d0_33 *)(*(uint64_u *)v23)));
                        }
                        if (v24 == 8) break;
                        v23 = ((char *)(v23)) + 8;
                        v19 = ((char *)(v19)) + 8;
                        v24 = v24 - 8;
                    }
                }
            }
            *(uint32_u *)(((char *)(v10)) + 984) = a2->f0x3d8_32;
            *(uint64_u *)(((char *)(v10)) + 976) = a2->f0x3d0_64;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)(v10)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
            *(uint128_t *)(((char *)(v10)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
            *(uint64_u *)(((char *)(v10)) + 1072) = a2->f0x430_64;
            *(uint64_u *)(((char *)(v10)) + 1080) = a2->f0x438_64;
            v25 = a2->f0x440_64;
            *(uint64_u *)(((char *)(v10)) + 1093) = a2->f0x445_64;
            *(uint64_u *)(((char *)(v10)) + 1088) = v25;
            *(uint128_t *)(((char *)(v10)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
            *(uint64_u *)(((char *)(v10)) + 1119) = a2->f0x45f_64;
            *(uint64_u *)(((char *)(v10)) + 1128) = a2->f0x468_64;
            *(uint128_t *)(((char *)(v10)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
            *(uint32_u *)(((char *)(v10)) + 1152) = a2->f0x480_32;
            *(ptr_u *)v10 = (void *)&g_1466e0250;
            v26 = *(v256_u *)(((char *)((void *)a2)) + 1200);
            *(v256_u *)(((char *)(v10)) + 1168) = *(v256_u *)(((char *)((void *)a2)) + 1168);
            *(v256_u *)(((char *)(v10)) + 1200) = v26;
            *(uint32_u *)(((char *)(v10)) + 1232) = a2->f0x4d0_32;
            if (*(uint64_u *)&local_398[72] != (uint64_t)v10) {
                *(ptr_u *)&local_398[72] = v10;
                *(uint8_t *)&local_398[80] = 0;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_398)), 0))), 0);
            class_14641c458__dtor((struct class_14641c458 *)local_398);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
