#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfbe70.h"
#include "unsorted/140051d40.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144f9a620.h"

int32_t sub_143bfbe70(struct s_143bfbe70_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v7;
    void *v3;
    struct s_143bfbe70_33 *v6;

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
        if (v6 == NULL) goto continue_b7;
        v7 = v6->f0x9c_32;
        if (sub_144de6230(v7) == v1 || v6->f0x30_8 == 2) {
            v5 = v5 + (uint8_t)sub_144f9a620(v7);
        }
    continue_b7:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return v5;
}
