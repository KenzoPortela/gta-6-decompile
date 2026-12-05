#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db0030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14014b530.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140684f90.h"
#include "unsorted/140685230.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/14326ef00.h"
#include "unsorted/143d40290.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e683c0.h"
#include "unsorted/14500dc40.h"
#include "unsorted/145362830.h"

void sub_145db0030(struct s_145db0030_0 *a1, struct s_145db0030_1 *a2)
{
    struct s_145db0030_32 *v1;
    uint32_t v2, v9, v13;
    void *v3, *v14, *v15, *v18;
    uint64_t v4, v12, v16, v17;
    struct s_141a1fce0_0 *v5;
    struct s_145db0030_33 *v6;
    struct s_141a1fce0_0 *v7;
    struct s_145db0030_34 *v8;
    struct s_141a1fce0_0 *v10;
    struct s_145db0030_35 *v11;
    uint8_t local_b0[40];
    uint8_t local_78[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_95();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_78))) == 0) {
        return;
    }
    v1 = (struct s_145db0030_32 *)sub_14014b530(((void *)(*(uint64_u *)&local_78[32])));
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x38_64;
        v4 = 0;
        do {
            v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v5 == NULL) goto continue_b9;
            v6 = (struct s_145db0030_33 *)sub_141a1fce0(v5, *(uint32_u *)(((char *)(v3)) + v4));
            if (v6 == NULL || v6->f0x19_8 != 1) goto continue_b9;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_105();
            *(ptr_u *)&local_b0[24] = a2;
            if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_b0)), ((struct s_1400065c0_32 *)(v6))) != 0) {
                sub_143d40690(a1, ((void *)(*(uint64_u *)&local_b0[32])), a2->f0x70_8 == 0);
            }
        continue_b9:
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v7 != NULL) {
        v8 = (struct s_145db0030_34 *)sub_141a1fce0(v7, v1->f0x44_32);
        if (v8 != NULL && v8->f0x19_8 != 0) {
            sub_14326f960(a1->f0x8_64 & 0xfffffffffffffff0, ((char *)((void *)a2)) + 32);
        }
    }
    if (v1->f0x24_32 != 0) {
        sub_145364810(a1);
    }
    if (v1->f0x14_32 != 0) {
        a1->f0x64_8 = a1->f0x64_8 & 0xfe;
        a1->f0x60_8 = a1->f0x60_8 | 0xc0;
    }
    v9 = v1->f0x48_32;
    if (v9 == 0) {
        return;
    }
    v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_145db0030_35 *)sub_141a1fce0(v10, v9);
    if (v11 == NULL || v11->f0x19_8 != 1) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_11();
    if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_b0)), ((struct s_1400065c0_32 *)(v11))) == 0) {
        return;
    }
    v12 = sub_140684fa0(((void *)(*(uint64_u *)&local_b0[32])));
    v13 = a1->f0xac_32;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a1->f0xb0_64;
    v15 = v14;
    v16 = (uint64_t)v13 << 3;
    while (*(uint64_u *)v15 != v12) {
        if (v16 == 8) {
            return;
        }
        v15 = ((char *)(v15)) + 8;
        v16 = v16 - 8;
    }
    v17 = v13 - 1;
    v18 = ((char *)(v14)) + (v17 << 3);
    if (v18 != v15) {
        *(uint64_u *)v15 = *(uint64_u *)v18;
        v17 = a1->f0xac_32 - 1;
    }
    a1->f0xac_32 = v17;
    return;
}
