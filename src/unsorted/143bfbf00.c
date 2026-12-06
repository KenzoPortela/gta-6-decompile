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
    uint64_t v1, v4, v5;
    uint32_t v2, v6, v8;
    void *v3;
    struct s_143bfbf00_33 *v7;
    struct s_1440b9310_0 *v9;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xc4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xc8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)(v3 + v5) + 248);
        if (v7 == NULL) goto continue_b8;
        v8 = v7->f0x9c_32;
        if (sub_144de6230(v8) != v1 && v7->f0x30_8 != 2) goto continue_b8;
        v9 = (struct s_1440b9310_0 *)sub_1450da490(v8);
        if (v9 != NULL) {
            v6 = v6 + (uint8_t)sub_1440b9310(v9);
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v6;
}
