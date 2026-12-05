#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e71830.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1418b26d0.h"

void sub_145e71830(struct s_145e71830_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_145e71830_32 *v4;

    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            sub_1418b28c0(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), v4->f0xf8_32);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
