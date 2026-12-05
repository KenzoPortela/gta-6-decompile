#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bbdf00.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140064010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012c050.h"
#include "unsorted/14014b530.h"
#include "unsorted/14016a100.h"
#include "unsorted/140302820.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140489030.h"
#include "unsorted/1406b7e20.h"
#include "unsorted/1406b8080.h"
#include "unsorted/140e4bb70.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/14108ad20.h"
#include "unsorted/142d75890.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1453752a0.h"

uint64_t sub_144bbdf00(void *a1)
{
    struct s_144bbdf00_32 *v1;
    struct s_142d8cee0_0 *v2;
    uint8_t v3, v12;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7, v13, v17, v22;
    struct s_144bbdf00_35 *v10;
    struct s_14016a100_1 *v11;
    uint32_t v14, v16;
    struct s_144bbdf00_36 *v15;
    struct s_144bbdf00_38 *v18;
    struct s_144bbdf00_40 *v19;
    uint16_t v20, v21;
    int16_t v23;
    uint8_t local_88[12];
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = *(ptr_u *)a1;
    v2 = (struct s_142d8cee0_0 *)sub_1450f21c0(*(uint32_u *)(v1->f0x228_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v1->f0x230_8 & 0x10;
    v4 = (void *)v1 + 576;
    v5 = v3 != 0 ? v4 : NULL;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    sub_1453752a0(v4, &local_70);
    v6 = local_70;
    v7 = sub_140f7a970(v6);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v9 = v8 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v6 >> 16)) {
        return (uint64_t)v8;
    }
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = (struct s_14016a100_1 *)v10->f0x48_64;
    v12 = (v11 == NULL) | ((v10->f0x154_8 & 1) == 0);
    if (v12 != 0) {
        return ((uint64_t)v10 & 0xffffffffffffff00) | v12;
    }
    sub_140302820(&local_7c, v6);
    sub_14016a100(&local_78, v11, local_7c);
    v13 = local_78;
    v14 = (uint32_t)sub_14108d2a0(v13);
    *(uint32_u *)&local_88[8] = v14;
    v15 = (struct s_144bbdf00_36 *)sub_140489a30(v11, v14);
    if (v15 == NULL) {
        return (uint64_t)v15;
    }
    do {
        sub_14016a100(local_88, v11, v15->f0x1c_32);
        v16 = *(uint32_u *)local_88;
        if (v16 == 0) goto continue_b18;
        v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
            v18 = NULL;
        } else {
            v18 = *(ptr_u *)v17;
        }
        v19 = *(ptr_u *)(v18->f0x8_64 + 32);
        if (v19->f0x10_8 == 6) {
            v20 = *(uint16_u *)&local_88[4];
            if (v20 != 0xfffe) {
                if (v19->f0x88_64 != 0) {
                    v21 = (uint16_t)sub_1403dc2f0(v18, v20);
                    if (v21 == 0xffff || *(uint64_u *)(v19->f0x88_64 + ((uint32_t)v21 << 4) + 8) == 0) goto continue_b18;
                }
            }
        }
        if ((uint8_t)sub_142d8cee0(v2, v15->f0x1c_32) != 0) goto continue_b18;
        v22 = *(uint64_u *)local_88;
        v2 = (struct s_142d8cee0_0 *)(v13 & 0xffffffffffff);
        if ((v22 & 0xffffffffffff) == (uint64_t)v2) {
            return (uint64_t)v2;
        }
        v2 = (struct s_142d8cee0_0 *)sub_14108d2a0(v22);
        if ((uint32_t)(uint64_t)v2 == *(uint32_u *)&local_88[8]) {
            return (uint64_t)v2;
        }
        sub_1406b7e20(v5, local_58);
        sub_1406b8080(v5, local_68);
        sub_140e4bb70(v5, v22, local_68, local_58);
        v2 = *(ptr_u *)a1;
        *(uint64_u *)((void *)v2 + 456) = v22;
        return (uint64_t)v2;
    continue_b18:
        v23 = v15->f0x46_16;
        v15 = (void *)v15 + (v23 - (uint64_t)v15->f0x48_16) * 80;
    } while (v23 > -1);
    return v23;
}
