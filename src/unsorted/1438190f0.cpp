#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438190f0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140cfe9c0.h"
#include "unsorted/1432dbe00.h"
#include "unsorted/144e682e0.h"

uint64_t sub_1438190f0(uint32_t a1, void *a2)
{
    uint64_t rax;
    struct s_1438190f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13;
    struct s_1438190f0_33 *v9;
    int32_t v10;
    uint32_t local_54;
    uint8_t local_50[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct class_1463e2310 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct class_1463e2310 *)(((char *)(v12)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                return v6;
            }
        }
    }
    if (v9 != NULL && v9->f0x19_8 == 1) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_41();
        v6 = sub_144e682e0(v9, ((struct s_144e68240_1 *)(local_50)));
        if ((uint8_t)v6 != 0) {
            sub_1432dbe00(((void *)(*(uint64_u *)&local_50[32])), &local_54);
            v17 = local_54;
            *(uint32_u *)a2 = v17;
            v6 = v17;
        }
    }
    return v6;
}
