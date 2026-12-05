#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249e440.h"
#include "unsorted/140164010.h"
#include "unsorted/140fccd90.h"
#include "unsorted/1412db420.h"
#include "unsorted/1416aa870.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/1424a2360.h"
#include "unsorted/144d9a260.h"

void sub_14249e440(void)
{
    uint16_t v1, v4, v7, v10;
    struct s_14249e440_32 *v2, *v3;
    uint64_t v5, v6, v12;
    struct s_14249e440_33 *v8, *v9;
    void *v11;

    v1 = *(uint16_u *)&g_147bdd412;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bdd408;
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b7;
            v5 = v3->f0x8_64;
            v6 = 0;
            do {
                sub_1424a23d0(v5 + v6);
                v6 = v6 + 256;
            } while ((uint32_t)v4 << 8 != v6);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b7:
            v3 = (void *)v3 + 24;
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = *(uint16_u *)&g_147bdd3fa;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_147bdd3f0;
    v9 = v8;
    do {
        v10 = v9->f0x12_16;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x8_64;
        v12 = 0;
        do {
            sub_140164010(*(uint64_u *)(v11 + v12 + 8));
            v12 = v12 + 16;
        } while ((uint32_t)v10 << 4 != v12);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    continue_b17:
        v9 = (void *)v9 + 24;
    } while ((uint64_t)v9 != (uint64_t)v8 + (uint64_t)v7 * 24);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
