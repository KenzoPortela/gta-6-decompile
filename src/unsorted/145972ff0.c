#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145972ff0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1409cd730.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/144d9a260.h"

int32_t sub_145972ff0(struct s_145972ff0_0 *a1, struct s_145972ff0_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v7;
    uint64_t v6, v8;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1418d8b20(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                if (v7 != NULL) {
                    *(uint32_u *)v7 = *(uint32_u *)(v4 + v6);
                }
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
