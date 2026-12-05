#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448554a0.h"
#include "unsorted/14006b940.h"
#include "unsorted/142e57880.h"
#include "unsorted/144d9a260.h"

void sub_1448554a0(void *a1, struct class_1465fb190 *a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v5, *v6, *v9, *v11, *v13, *v14;
    uint32_t v3, v8, v12;
    uint64_t v7, v10, v15;

    v1 = a1 + ((uint64_t)a3 << 4);
    v2 = v1 + 228;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = v1 + 232;
    v5 = *(ptr_u *)v4;
    v6 = v5 + 24;
    v7 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    while (*(uint64_u *)(v6 - 24) != (uint64_t)a2) {
        if (v7 == 24) {
            return;
        }
        v6 = v6 + 24;
        v7 = v7 - 24;
    }
    if (v7 == 24) {
        v8 = v3;
    } else {
        do {
            v9 = v6 - 8;
            v10 = *(uint64_u *)v9;
            *(uint64_u *)(v6 - 24) = *(uint64_u *)v6;
            *(uint32_u *)(v6 - 12) = 0;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = v6 - 16;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v11 = 0;
            sub_142e57880(v11, v6 + 8);
            v6 = v6 + 24;
        } while ((uint64_t)v6 != (uint64_t)v5 + (uint64_t)v3 * 24);
        v8 = *(uint32_u *)v2;
        v5 = *(ptr_u *)v4;
    }
    v12 = v8 - 1;
    *(uint32_u *)v2 = v12;
    v13 = v5 + (uint64_t)v12 * 24;
    *(uint32_u *)(v13 + 12) = 0;
    v14 = v13 + 16;
    v15 = *(uint64_u *)v14;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)(v13 + 8) = 0;
    *(uint64_u *)v14 = 0;
    return;
}
