#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c01fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/143164570.h"
#include "unsorted/144da3550.h"

int8_t sub_144c01fb0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_28[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a1);
    v1 = sub_144da3550(*(uint64_u *)&local_28[8]);
    if (a2 != 0) {
        if ((uint8_t)v1 != 0) {
            v2 = sub_143164570(((struct class_1463cdd30 *)(local_28)), a2);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144c02000(struct s_144c02000_0 *a1)
{
    struct s_144c02000_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144c02000_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144c02000_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c02000_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144c02000_32 *)a1->f0x0_64;
            v3 = (struct s_144c02000_33 *)local_10;
        }
    }
    v6 = sub_144c01fb0(v3->f0x10_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return;
}
