#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b200a0.h"
#include "unsorted/144d9a260.h"

void sub_145b200a0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        *(uint32_u *)(v2 + 276) = 0;
        v3 = v2 + 280;
        v4 = *(ptr_u *)v3;
        if (((v4 == NULL) | ((uint64_t)v2 + 288 == (uint64_t)v4)) == 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 272) = 4;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)(v2 + 244) = 0;
        v5 = v2 + 248;
        v6 = *(ptr_u *)v5;
        if (((v6 == NULL) | ((uint64_t)v2 + 256 == (uint64_t)v6)) == 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v2 + 240) = 4;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v2 + 212) = 0;
        v7 = v2 + 216;
        v8 = *(ptr_u *)v7;
        if (((v8 == NULL) | ((uint64_t)v2 + 224 == (uint64_t)v8)) == 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v2 + 208) = 4;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v2 + 180) = 0;
        v9 = v2 + 184;
        v10 = *(ptr_u *)v9;
        if (((v10 == NULL) | ((uint64_t)v2 + 192 == (uint64_t)v10)) == 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(v2 + 176) = 4;
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(v2 + 148) = 0;
        v11 = v2 + 152;
        v12 = *(ptr_u *)v11;
        if (((v12 == NULL) | ((uint64_t)v2 + 160 == (uint64_t)v12)) == 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)(v2 + 144) = 4;
        *(uint64_u *)v11 = 0;
        v1 = v1 + 336;
        if ((uint64_t)a2 * 336 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
