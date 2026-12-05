#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a724c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1413b43e0.h"
#include "unsorted/14516b7d0.h"

int8_t sub_143a724c0(struct s_143a724c0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v6;
    uint8_t v3, v4, v7, v9;
    bool v5, v8, v10;
    uint64_t local_38;

    v1 = a1->f0x28_32;
    if (v1 != (uint32_t)a2) {
        return v1 == (uint32_t)a2;
    }
    sub_14516b880(&local_38);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_38, (void *)a1 + 32,   &v2);
    v3 = 1;
    v4 = a1->f0xed_8;
    v5 = v4 == 2;
    a1->f0xed_8 = v5 ? 4 : v4;
    v6 = v5 ? (v2 & 0xffffffffffffff00) | 2 : (v2 & 0xffffffffffffff00) | v4;
    if (!v5) {
        v7 = a1->f0xed_8;
        v8 = v7 == 3;
        a1->f0xed_8 = v8 ? 4 : v7;
        v6 = v8 ? (v6 & 0xffffffffffffff00) | 3 : (v6 & 0xffffffffffffff00) | v7;
        if (!v8) {
            v9 = a1->f0xed_8;
            v10 = v9 == 5;
            a1->f0xed_8 = v10 ? 4 : v9;
            v6 = v10 ? (v6 & 0xffffffffffffff00) | 5 : (v6 & 0xffffffffffffff00) | v9;
            v3 = v10;
        }
    }
    if (((v3 ^ 1) | ((uint8_t)v6 == 3)) == 0) {
        if (a3 != 0) {
            a1->f0x38_32 = 18;
        }
        a1->f0x28_32 = 0;
        a1->f0xed_8 = 0;
        a1->f0xee_8 = 0;
        a1->f0xd8_64 = 0x1ffff0001ffff;
    }
    sub_14516b870();
    a2 = (uint32_t)a2;
    return v1 == (uint32_t)a2;
}
