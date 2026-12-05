#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14436af80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/144d9dab0.h"

void *sub_14436af80(struct s_14436af80_0 *a1, void *a2)
{
    void *v1, *v3, *v6;
    uint32_t v2, v4;
    uint64_t v5;
    uint32_t local_3c;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = *(uint32_u *)a2;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            sub_140019da0(*(uint32_u *)v6, &local_3c);
            if (local_3c == v4) {
                sub_144d9dab0(v1);
                return v6;
            }
            v5 = v5 + 8;
        } while ((uint64_t)v2 << 3 != v5);
    }
    v6 = NULL;
    sub_144d9dab0(v1);
    return v6;
}
