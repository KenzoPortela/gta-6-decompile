#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb4050.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140305b90.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/143ba6b30.h"
#include "unsorted/143bb4140.h"
#include "unsorted/144e37130.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1455c4dd0.h"

int8_t sub_143bb4050(struct s_143bb4050_0 *a1)
{
    struct s_143bb4050_32 *v1;
    uint32_t v2, v9;
    struct s_143ba6cb0_1 *v3, *v4;
    void *v5;
    uint8_t v6, v7;
    struct s_143bb4050_33 *v8;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (struct s_143bb4050_32 *)a1->f0x410_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143ba6cb0_1 *)sub_144e37190(v2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    if ((a1->f0x418_8 & 0x20) != 0) {
        v3 = (struct s_143ba6cb0_1 *)sub_144fdf400(v2);
        if (v3 != NULL) {
            v4 = (struct s_143ba6cb0_1 *)sub_1455c4dd0();
            if ((uint8_t)(uint64_t)v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_143ba6cb0)((void *)a1 + 16, v3, 0,   &v3);
                v5 = (void *)a1 + 1053;
                v6 = 2;
                v7 = (*(uint8_t *)v5 & 0xfd) | v6;
                *(uint8_t *)v5 = v7;
                return ((uint64_t)v3 & 0xffffffffffffff00) | v7;
            }
            v3 = v4;
        }
    }
    if ((a1->f0x41d_8 & 2) != 0) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        local_3c = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)&local_38[8] = (void *)sub_143bb4140;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_38,   &v3);
        v5 = (void *)a1 + 1053;
        v6 = 0;
        v7 = (*(uint8_t *)v5 & 0xfd) | v6;
        *(uint8_t *)v5 = v7;
        return ((uint64_t)v3 & 0xffffffffffffff00) | v7;
    }
    v5 = (void *)a1 + 1053;
    v6 = 0;
    v7 = (*(uint8_t *)v5 & 0xfd) | v6;
    *(uint8_t *)v5 = v7;
    return ((uint64_t)v3 & 0xffffffffffffff00) | v7;
}
