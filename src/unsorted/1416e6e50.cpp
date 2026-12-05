#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e6e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1402ed9d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408830e0.h"
#include "unsorted/140a8d760.h"
#include "unsorted/140a8dc90.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f579b0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451c2760.h"

void class_1466cd650::vf5()
{
    struct s_1416e6e50_32 *v1, *v6;
    struct s_1416e6e50_33 *v2;
    uint8_t v3, v4, v7, v10;
    uint32_t v5, v8;
    uint64_t v9;
    uint8_t local_58[20];
    uint8_t local_40[24];

    v1 = (struct s_1416e6e50_32 *)this->f0x10_64;
    v2 = (struct s_1416e6e50_33 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x30_8;
    v4 = v2->f0x131_8;
    v5 = *(uint32_u *)(this->f0x8_64 + 156);
    if ((uint8_t)sub_1451c2760(v5, ((struct s_14000e2a0_36 *)(sub_144e24670(v5) + 1488))) != 0) {
        v6 = (struct s_1416e6e50_32 *)this->f0x10_64;
        v7 = v6->f0x0_32;
        if ((int8_t)v7 < 0) {
            if (*(uint32_u *)(((char *)(sub_144f581d0(v7, v6->f0x48_64))) + 52) - 9 < 0xfffffffe) {
                return;
            }
        }
        *(uint64_u *)local_58 = 0xffffffffffffffff;
        if ((uint8_t)sub_1416e6f90(((struct s_140001440_32 *)(this->f0x8_64)), ((struct s_140088aa0_34 *)(local_58))) != 0) {
            if ((uint8_t)sub_140883a50(v2, this->f0x30_8) == 0) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_58[12]) != 0) {
                    v8 = *(uint32_u *)&local_58[16];
                    *(uint32_u *)&local_40[12] = 0;
                    *(uint32_u *)&local_40[20] = 0;
                    v9 = *(uint64_u *)local_58;
                    *(uint32_u *)local_40 = v8;
                    *(uint64_u *)&local_40[4] = v9;
                    *(uint16_u *)&local_40[16] = 0xff01;
                    this->f0x30_8 = (uint8_t)sub_140885680(v2, ((struct s_140885680_1 *)(local_40)));
                }
            }
        }
    } else if (v4 == 255 || v4 != v3 || v2->f0x30_32 != 4) {
        v10 = this->f0x30_8;
        if (v10 != 255) {
            sub_140a8dc90(v2, v10);
            this->f0x30_8 = 255;
        }
        sub_1416e6f80(((void *)(this->f0x10_64))); return;
    }
    return;
}

void sub_1416e6f80(void *a1)
{
    sub_144dc1d10(a1, 1); return;
}

int8_t sub_1416e6f90(struct s_1416e6f90_0 *a1, struct s_1416e6f90_1 *a2)
{
    uint64_t rbp;
    struct s_1416e6f90_32 *v1;
    void *v2, *v11;
    int32_t v3, v5, v14, v17, v21;
    int16_t v4;
    int64_t v6, v9;
    struct s_1416e6f90_33 *v7;
    struct s_1416e6f90_34 *v8;
    struct s_1416e6f90_35 *v10;
    uint32_t v12, v13, v15, v16, v20, v22;
    int8_t v18;
    uint8_t v19, v24;
    struct s_1416e6f90_36 *v23;
    uint8_t local_4a;
    uint8_t local_49[9];

    a2->f0xc_8 = 0;
    *(ptr_u *)&local_49[1] = a2;
    v1 = (struct s_1416e6f90_32 *)sub_144e24670(a1->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 1488;
    v3 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v2)));
    v4 = v1->f0x6e8_16;
    v5 = (int32_t)v4 + 15;
    v6 = (uint32_t)(v4 > 1 ? (int32_t)v4 : 1);
    for (;;) {
        if (v6 >= (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v2))) - 1)) {
            return 0;
        }
        v7 = (struct s_1416e6f90_33 *)sub_144eb7050(v2, (uint32_t)v6);
        if (v7 == NULL) {
            return 0;
        }
        if ((v7->f0xc_8 & 4) == 0) {
            v6 = v6 + 1;
            continue;
        }
        v8 = (struct s_1416e6f90_34 *)sub_144eb7050(v2, (uint32_t)(v6 - 1));
        v9 = v6 + 1;
        v10 = (struct s_1416e6f90_35 *)sub_144eb7050(v2, (uint32_t)v9);
        if (v8 == NULL || v10 == NULL) {
            v6 = v9;
            continue;
        }
        v11 = ((char *)(v2)) + (v6 << 3);
        if (*(uint16_u *)(((char *)(v11)) - 8) == 0xffff) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) - 2);
        }
        if ((uint8_t)sub_1402f8b50(((void *)(*(uint64_u *)&g_14a9e88c0)), v7, v8, (uint8_t)rbp, ((uint64_t)(((char *)((void *)v10)) + 20))) != 0) {
            v6 = v9;
            continue;
        }
        if ((uint8_t)sub_1402ed9d0(((void *)(*(uint64_u *)&g_14a9e88c0)), v7, v8, ((char *)((void *)v10)) + 20, ((uint64_t)(local_49)), ((uint64_t)(&local_4a))) == 0) {
            v6 = v9;
            continue;
        }
        v12 = *(int8_t *)local_49;
        v13 = (int8_t)rbp;
        v14 = v12 - v13;
        v15 = (int8_t)local_4a;
        v16 = (v14 < 0 ? v13 - v12 : (uint32_t)v14) & 0xff;
        v17 = v15 - v13;
        v18 = v16 < ((v17 < 0 ? v13 - v15 : (uint32_t)v17) & 0xff) ? v12 : v15;
        if ((v5 < v3 ? v5 : v3) > (int32_t)v6) {
            v19 = 1;
        } else {
            v20 = v18;
            v21 = v20 - v13;
            v22 = v21 < 0 ? v13 - v20 : (uint32_t)v21;
            v19 = v22 > 1;
        }
        v23 = ((struct s_1416e6f90_36 *)(*(ptr_u *)&local_49[1]));
        v23->f0xc_8 = v19;
        v23->f0x10_32 = (int8_t)rbp > v18 ? (uint32_t)8 : 32;
        v23->f0x0_32 = v8->f0x14_32;
        v23->f0x4_32 = v10->f0x14_32;
        v24 = 1;
        break;
    }
    return v24;
}
