#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df52b0.h"
#include "unsorted/140003c30.h"
#include "unsorted/141df5350.h"
#include "unsorted/144851bd0.h"
#include "unsorted/144851ee0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145bfdb30.h"

void sub_141df52b0(struct s_145bfdb30_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;
    uint8_t local_40[12];

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    sub_145bfdb30(a1, local_40);
    v1 = *(uint32_u *)&local_40[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_40;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        v5 = sub_144e66270(*(uint32_u *)v4);
        v6 = sub_144e66270(*(uint32_u *)(v4 + 8));
        if (*(uint8_t *)(v4 + 16) != 0) {
            if ((uint32_t)v6 == 0) {
                sub_144851ee0((uint32_t)v5);
            } else {
                sub_144851bd0((uint32_t)v5, (uint32_t)v6);
            }
        } else {
            sub_141df5350((uint32_t)v5, (uint32_t)v6);
        }
        v3 = v3 + 20;
        if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) == v3) break;
    }
    return;
}
