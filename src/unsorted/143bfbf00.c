#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfbf00.h"
#include "unsorted/140051d40.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/141c47360.h"
#include "unsorted/1440b7190.h"
#include "unsorted/144de6230.h"
#include "unsorted/1450d8ed0.h"

int32_t sub_143bfbf00(struct s_143bfbf00_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v7;
    void *v3;
    struct s_143bfbf00_33 *v6;
    struct s_1440b9310_0 *v8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xc4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xc8_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(*(uint64_u *)(v3 + v4) + 248);
        if (v6 == NULL) goto continue_b8;
        v7 = v6->f0x9c_32;
        if (sub_144de6230(v7) != v1 && v6->f0x30_8 != 2) goto continue_b8;
        v8 = (struct s_1440b9310_0 *)sub_1450da490(v7);
        if (v8 != NULL) {
            v5 = v5 + (uint8_t)sub_1440b9310(v8);
        }
    continue_b8:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return v5;
}
