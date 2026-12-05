#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455900e0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140280040.h"
#include "unsorted/140450d10.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/144d9a260.h"

void sub_1455900e0(struct s_1455900e0_0 *a1)
{
    struct s_1455900e0_32 *v1, *v10, *v12;
    uint32_t v2, v5;
    struct s_14094fe60_0 *v3;
    uint64_t v4, v7, v9, v11;
    void *v6, *v8;

    v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x138_16 != 0xffff && v1->f0x13a_16 != 0xffff) {
        sub_14094fe60((void *)v1 + 312);
        v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v2 = v1->f0x84_32;
    if (v2 != 0) {
        v3 = (struct s_14094fe60_0 *)v1->f0x88_64;
        v4 = (uint64_t)v2 << 3;
        do {
            sub_14094fe60(v3);
            v3 = (void *)v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v5 = v1->f0x74_32;
    if (v5 != 0) {
        v6 = (void *)v1->f0x78_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            *(uint64_u *)(v8 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v8 = 0x3fffff;
            *(uint64_u *)(v8 + 8) = 0xffffffff00004000;
            *(v256_u *)(v8 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v8 + 104) = 0xffffffff;
            v7 = v7 + 108;
        } while ((uint64_t)v5 * 108 != v7);
        v1 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v1->f0x84_32 = 0;
    v9 = v1->f0x88_64;
    if (v9 == 0) {
        v10 = v1;
    } else {
        sub_144d9c130(v9);
        v10 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v1->f0x88_64 = 0;
    v1->f0x80_32 = 0;
    v10->f0x74_32 = 0;
    v11 = v10->f0x78_64;
    if (v11 == 0) {
        v12 = v10;
    } else {
        sub_144d9c130(v11);
        v12 = (struct s_1455900e0_32 *)a1->f0x48_64;
    }
    v10->f0x78_64 = 0;
    v10->f0x70_32 = 0;
    v12->f0x10_64 = 0xffffffffffffffff;
    *(uint64_u *)v12 = 0x3fffff;
    *(uint64_u *)((void *)v12 + 8) = 0xffffffff00004000;
    *(v256_u *)((void *)v12 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v12 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v12 + 69) = v256(0, 0, 0, 0);
    v12->f0x68_32 = 0xffffffff;
    return;
}
