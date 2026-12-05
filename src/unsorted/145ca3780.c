#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca3780.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff250.h"
#include "unsorted/140114120.h"
#include "unsorted/1401337d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140447980.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/14113ef70.h"
#include "unsorted/14164bd00.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/141c89ea0.h"
#include "unsorted/141feea40.h"
#include "unsorted/142366140.h"
#include "unsorted/142af8260.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1453d4640.h"
#include "unsorted/145647140.h"

uint64_t sub_145ca3780(struct s_1453d4640_0 *a1, void *a2, struct class_1463b72e0 *a3, uint8_t a4)
{
    uint32_t v1, v5, v7, v10, v14;
    uint64_t v2, v6, v11, v15;
    struct s_145ca3780_32 *v3;
    int32_t v4;
    struct s_140447980_0 *v8;
    struct s_145ca3780_34 *v9;
    struct s_145ca3780_36 *v12;
    uint8_t v13;
    struct s_145ca3780_38 *v16;
    void *v17, *v18;
    v256_t v19;
    uint8_t local_2078[40];
    uint32_t local_2050;
    uint32_t local_204c;
    uint8_t local_2048[8196];

    __chkstk();
    v1 = a3->f0x100_32;
    sub_141c89ea0(&local_204c, a3->f0xb8_32, v1);
    v2 = sub_144f3a220(v1);
    *(uint32_u *)&local_2048[8192] = 0;
    v3 = (struct s_145ca3780_32 *)sub_1453d4640(a1, local_2048, 0xffffffff, 0);
    v4 = *(uint32_u *)&local_2048[8192];
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = local_204c;
    v6 = 0;
    do {
        v3 = *(ptr_u *)(local_2078 + v6 + 48);
        if (v3 == a2) goto continue_b8;
        v7 = v3->f0x9c_32;
        v3 = (struct s_145ca3780_32 *)sub_144ef6380(v7);
        if (v3 == NULL) goto continue_b8;
        if (a4 == 0) {
            v8 = (struct s_140447980_0 *)sub_144fe0500(v7);
            if (v8 != NULL) {
                if ((uint8_t)sub_140447980(v8) != 0) goto continue_b8;
            }
        }
        v9 = *(ptr_u *)((void *)v3 + 64);
        if (v9 == NULL || (*(uint8_t *)((void *)v3 + 24) & 0x20) == 0) goto continue_b8;
        v3 = (struct s_145ca3780_32 *)sub_1418b15e0(v9->f0x7d0_32, v9->f0x7d8_64, v2);
        if (v3 == NULL) goto continue_b8;
        v10 = *(uint32_u *)((void *)v3 + 256);
        *(ptr_u *)&local_2078[32] = v3;
        v11 = sub_144f3a220(v10);
        v12 = *(ptr_u *)&local_2078[32];
        v13 = (v2 != v11) | (v11 == 0);
        if (v13 != 0) {
            v3 = (struct s_145ca3780_32 *)((v11 & 0xffffffffffffff00) | v13);
            goto continue_b8;
        }
        sub_141c89ea0(&local_2050, v12->f0xb8_32, v10);
        v14 = local_2050;
        v3 = (struct s_145ca3780_32 *)sub_142af8260(v5, v14);
        if ((uint8_t)(uint64_t)v3 == 0) goto continue_b8;
        v3 = (struct s_145ca3780_32 *)sub_1401337d0(v5, v14);
        if ((uint8_t)(uint64_t)v3 == 0) goto continue_b8;
        v15 = a3->f0xe0_64;
        if (((uint8_t)v15 & 0x40) == 0 && (*(uint8_t *)(*(uint64_u *)&local_2078[32] + 224) & 0x40) != 0) {
            a3->f0xe0_64 = v15 | 0x40;
        }
        v16 = *(ptr_u *)&local_2078[32];
        if ((uint8_t)sub_14164e310(v16->f0x68_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x6e_8, a3->f0x68_32, a3->f0x6e_8) != 0) {
            sub_141feea40((void *)a3 + 16, *(uint64_u *)&local_2078[32] + 16);
        }
        v17 = (void *)a3 + 112;
        v18 = (void *)(*(uint64_u *)&local_2078[32] + 112);
        *(ptr_u *)&local_2078[32] = v18;
        v3 = (struct s_145ca3780_32 *)sub_14113ef70(v18, v17);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v3 = *(ptr_u *)&local_2078[32];
            a3->f0xb0_64 = *(uint64_u *)((void *)v3 + 64);
            v19 = *(v256_u *)v3;
            *(v256_u *)((void *)a3 + 144) = *(v256_u *)((void *)v3 + 32);
            *(v256_u *)v17 = v19;
        }
    continue_b8:
        v6 = v6 + 8;
    } while ((uint64_t)((int64_t)v4 << 3) != v6);
    return (uint64_t)v3;
}
