#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fef840.h"
#include "unsorted/140447980.h"
#include "unsorted/1411113e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14573c7a0.h"

void sub_141fef840(struct class_1465007f0 *a1)
{
    int32_t v1;
    uint32_t v2, v4;
    void *v3, *v6, *v7;
    uint64_t v5, v8;

    v1 = *(uint32_u *)(((char *)(((struct class_1465007f0 *)(a1))->vf5())) + 4) - 1;
    if (v1 > -1) {
        v2 = v1;
        for (;;) {
            sub_14573c8f0(a1, v2);
            if (v2 == 0) break;
            v2 = v2 - 1;
        }
    }
    v3 = (void *)a1->f0x178_64;
    v4 = a1->f0x174_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 32;
        } while ((uint64_t)v4 << 5 != v5);
        v3 = (void *)a1->f0x178_64;
    }
    a1->f0x174_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x178_64 = 0;
    a1->f0x170_32 = 0;
    return;
}
