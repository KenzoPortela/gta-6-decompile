#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a0210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/144d74ec0.h"

void sub_1452a0210(struct s_1452a0210_0 *a1, void *a2)
{
    struct s_1452a0210_32 *v1, *v5;
    int32_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x8_32 - 1;
    v1->f0x8_32 = v2;
    if (v2 < 0) {
        sub_140d05660(a1, v1);
        v3 = v1->f0x8_32;
    } else {
        v3 = v2;
    }
    if (!((v3 >> 24) & 1)) {
        v4 = a1->f0x80_64 + 16;
        v5 = *(ptr_u *)v4;
        v1->f0x18_64 = v5->f0x18_64;
        v1->f0x10_64 = (uint64_t)v5;
        v5->f0x18_64 = (uint64_t)v1;
        *(ptr_u *)v4 = v1;
        a1->f0x80_64 = (uint64_t)v1;
        v1->f0x8_32 = v3 | 0x1000000;
    }
    return;
}
