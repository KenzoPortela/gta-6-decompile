#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccc090.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141fa9e20.h"
#include "unsorted/144e3af50.h"
#include "unsorted/1450c0820.h"

void *sub_145ccc090(struct s_145ccc090_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    uint32_t v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + (v2 << 2);
    if ((uint64_t)a2 + 4 != (uint64_t)v3) {
        v4 = a2;
        for (;;) {
            v5 = v4 + 4;
            sub_1450c0820(v4, v5);
            if ((uint64_t)v4 + 8 != (uint64_t)v3) {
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
    sub_144e3af50(v1 + ((uint64_t)v6 << 2));
    return a2;
}
