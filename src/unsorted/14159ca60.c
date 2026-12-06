#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159ca60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019da0.h"
#include "unsorted/140047c00.h"
#include "unsorted/144d9dab0.h"

void sub_14159ca60(struct s_14159ca60_0 *a1)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x6b0_32;
    sub_140019da0(v1, &local_1c);
    if (local_1c != 0x13187d06) {
        sub_140019da0(v1, &local_20);
        if (local_20 != 0xb4c7079c) {
            return;
        }
    }
    sub_14159cac0((void *)a1 + 136); return;
}

void sub_14159cac0(struct s_14159cac0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1 + 208;
    sub_140004b40(v1);
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 168);
            VCALL(v5, 10)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144d9dab0(v1); return;
}
