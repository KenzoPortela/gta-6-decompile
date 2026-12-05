#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145296530.h"
#include "unsorted/140005030.h"
#include "unsorted/14003bd80.h"
#include "unsorted/144da2d90.h"
#include "unsorted/144da2e30.h"

void sub_145296530(struct s_145296550_0 *a1, uint32_t a2, struct s_145296550_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_145296550(a1, a2, &local_8, a3);
    return;
}

void sub_145296550(struct s_145296550_0 *a1, uint32_t a2, struct s_145296550_2 *a3, struct s_145296550_3 *a4)
{
    struct s_145296550_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_145296550_32 *)sub_144da2d90(a1, a2, 29, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        a4->f0x10_32 = a4->f0x10_32 + 1;
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (v4 != 0) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    }
    return;
}
