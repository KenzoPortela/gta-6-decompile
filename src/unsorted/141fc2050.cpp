#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc2050.h"
#include "unsorted/140001000.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/1450a9db0.h"

int32_t class_14632f060::vf6(void *a2)
{
    struct s_141fc2050_32 *v1;
    struct s_140d302c0_0 *v2;
    uint32_t v3, v6, v9;
    void *v4, *v7, *v10;
    uint64_t v5, v8, v11;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d302c0_0 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x18_64;
        v5 = 0;
        do {
            if (sub_140d302c0(v2, *(uint32_u *)(((char *)(v4)) + v5), &g_14abb6900, 0xa1212100) == 0) {
                return 0;
            }
            v5 = v5 + 4;
        } while ((uint64_t)v3 << 2 != v5);
    }
    v6 = this->f0x24_32;
    if (v6 != 0) {
        v7 = (void *)this->f0x28_64;
        v8 = 0;
        for (;;) {
            if (sub_140d302c0(v2, *(uint32_u *)(((char *)(v7)) + v8), &g_14abb6900, 0xa1212100) != 0) break;
            v8 = v8 + 4;
            if ((uint64_t)v6 << 2 == v8) {
                return 0;
            }
        }
    }
    v9 = this->f0x34_32;
    if (v9 == 0) {
        return 1;
    }
    v10 = (void *)this->f0x38_64;
    v11 = 0;
    for (;;) {
        if (sub_140d302c0(v2, *(uint32_u *)(((char *)(v10)) + v11), &g_14abb6900, 0xa1212100) != 0) break;
        v11 = v11 + 4;
        if ((uint64_t)v9 << 2 == v11) {
            return 1;
        }
    }
    return 0;
}
