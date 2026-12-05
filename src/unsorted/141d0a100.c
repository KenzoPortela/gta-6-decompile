#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0a100.h"
#include "unsorted/1404da610.h"
#include "unsorted/14050ffb0.h"
#include "unsorted/140f44c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145265f30.h"

void sub_141d0a100(struct s_141d0a100_0 *a1, uint32_t a2)
{
    struct s_141d0a100_32 *v1, *v5, *v9;
    uint32_t v2, v3, v7, v15;
    struct s_141d0a300_1 *v4;
    uint64_t v6, v8, v10, v11, v12, v13, v14, v16;
    struct s_141d0a100_33 *v17;

    v1 = (struct s_141d0a100_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141d0a300_1 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    sub_141d0a300(a1, v4, v3);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v5 = v1;
    do {
        v6 = v5->f0x0_64;
        v7 = v5->f0x8_32;
        if (((v7 != 0) & (v6 != 0)) != 1) goto continue_b6;
        v8 = ((uint64_t)v5->f0x12_8 << 32) | v5->f0x10_16;
        v9 = (struct s_141d0a100_32 *)a1->f0x8_64;
        v10 = (((((uint64_t)v5->f0xc_32 << 32) | v5->f0x13_16) + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
        v11 = ((v10 >> 47) ^ (v8 ^ v10)) * 0x9ddfea08eb382d69;
        v12 = ((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69;
        v13 = (((v6 ^ v7) + 0x651e95c4d06fbfb1) ^ v12) * 0x9ddfea08eb382d69;
        v14 = ((v13 >> 47) ^ (v12 ^ v13)) * 0x9ddfea08eb382d69;
        v15 = a1->f0x0_32 - 1;
        v16 = (((uint32_t)(v14 >> 47) ^ (uint32_t)v14) * 0xeb382d69) & v15;
        v17 = (void *)v9 + (v16 << 5);
        if (v17->f0x0_64 != 0 && v17->f0x8_32 != 0) {
            for (;;) {
                v16 = (uint32_t)(((v16 << 5) + ((uint64_t)v9 + 32) - (uint64_t)v9) >> 5) & v15;
                v17 = (void *)v9 + (v16 << 5);
                if (v17->f0x0_64 == 0 || v17->f0x8_32 == 0) break;
            }
        }
        v17->f0x8_32 = v5->f0x8_32;
        v17->f0x0_64 = v5->f0x0_64;
        v17->f0xc_32 = v5->f0xc_32;
        v17->f0x12_8 = v5->f0x12_8;
        v17->f0x10_16 = v5->f0x10_16;
        v17->f0x13_8 = v5->f0x13_8;
        v17->f0x14_8 = v5->f0x14_8;
        v17->f0x18_16 = v5->f0x18_16;
        v5->f0x0_64 = 0;
        v5->f0x8_32 = 0;
        sub_1404da610((void *)v5 + 12);
    continue_b6:
        v5 = (void *)v5 + 32;
    } while ((uint64_t)v5 != ((uint64_t)v2 << 5) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_141d0a300(struct s_141d0a300_0 *a1, struct s_141d0a300_1 *a2, uint32_t a3)
{
    uint32_t v1;

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_32 = a3;
    v1 = a3;
    do {
        if (a2 != NULL) {
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            sub_145265f30((void *)a2 + 12);
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        sub_1404da610((void *)a2 + 12);
        a2 = (void *)a2 + 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
