#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc5250.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140d95330.h"
#include "unsorted/143345b80.h"
#include "unsorted/144d9a260.h"

void *sub_145bc5250(struct s_145bc5250_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v7;
    uint64_t v2;
    uint32_t v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + (v2 << 3);
    if ((uint64_t)a2 + 8 != (uint64_t)v3) {
        v4 = a2;
        for (;;) {
            v5 = v4 + 8;
            sub_143345b80(v4, v5);
            if ((uint64_t)v4 + 16 != (uint64_t)v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v6 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v6;
    v7 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3));
    if (v7 != NULL) {
        sub_140d95680(v7 + 16);
        sub_144d9c130(v7);
    }
    return a2;
}
