#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddf240.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_141ddf240(struct s_141ddf240_0 *a1, uint32_t a2)
{
    struct s_141ddf240_0 *v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v6, *v9, *v12;
    uint64_t v4, v7, v10, v13;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1;
    do {
        v2 = v1->f0x42_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x38_64;
            v4 = 0;
            do {
                sub_140164010(*(uint64_u *)(v3 + v4 + 8));
                v4 = v4 + 16;
            } while ((uint32_t)v2 << 4 != v4);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        v5 = v1->f0x32_16;
        if (v5 != 0) {
            v6 = (void *)v1->f0x28_64;
            v7 = 0;
            do {
                sub_140164010(*(uint64_u *)(v6 + v7 + 8));
                v7 = v7 + 16;
            } while ((uint32_t)v5 << 4 != v7);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        }
        v8 = v1->f0x22_16;
        if (v8 != 0) {
            v9 = (void *)v1->f0x18_64;
            v10 = 0;
            do {
                sub_140164010(*(uint64_u *)(v9 + v10 + 8));
                v10 = v10 + 16;
            } while ((uint32_t)v8 << 4 != v10);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
        v11 = v1->f0x12_16;
        if (v11 == 0) goto continue_b22;
        v12 = (void *)v1->f0x8_64;
        v13 = 0;
        do {
            sub_140164010(*(uint64_u *)(v12 + v13 + 8));
            v13 = v13 + 16;
        } while ((uint32_t)v11 << 4 != v13);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    continue_b22:
        v1 = (void *)v1 + 72;
    } while ((uint64_t)v1 != (uint64_t)a1 + (uint64_t)a2 * 72);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
