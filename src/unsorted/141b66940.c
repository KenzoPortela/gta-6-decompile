#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b66940.h"
#include "unsorted/140005030.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140129050.h"
#include "unsorted/144da2d90.h"
#include "unsorted/144da2e30.h"

void sub_141b66940(struct s_141b66960_0 *a1, uint32_t a2, struct s_141b66960_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_141b66960(a1, a2, &local_8, a3);
    return;
}

void sub_141b66960(struct s_141b66960_0 *a1, uint32_t a2, struct s_141b66960_2 *a3, struct s_141b66960_3 *a4)
{
    struct s_141b66960_32 *v1;
    struct s_141b66960_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_141b66960_32 *)sub_144da2d90(a1, a2, 32, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        a4->f0x10_32 = a4->f0x10_32 + 1;
        v2 = (struct s_141b66960_33 *)a4->f0x18_64;
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
        }
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v4;
    if (((v4 != 0) & (v3 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (v5 != 0) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    return;
}
