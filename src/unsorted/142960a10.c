#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142960a10.h"
#include "unsorted/142680800.h"
#include "unsorted/14295f060.h"
#include "unsorted/144d9a260.h"

void sub_142960a10(uint64_t a1, struct s_142960a10_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v7;

    v1 = a2->f0xea_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0xe0_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            sub_142695840(*(uint64_u *)(v4 + 208));
            sub_14295fc20(v2 + 88 + v3);
            v5 = v4 + 96;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            v3 = v3 + 224;
        } while ((uint64_t)v1 * 224 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    sub_142695840(a2->f0xd0_64);
    sub_14295fc20((void *)a2 + 88);
    v7 = a2->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x60_64 = 0;
    return;
}
