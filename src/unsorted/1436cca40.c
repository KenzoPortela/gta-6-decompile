#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cca40.h"
#include "unsorted/1416a4c20.h"
#include "unsorted/1423ce480.h"
#include "unsorted/144d9a260.h"

void sub_1436cca40(uint64_t a1, struct s_1436cca40_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v4, *v7, *v9, *v10;
    uint64_t v3, v5, v8;

    v1 = a2->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 18) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0x12_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x8_64;
    v8 = 0;
    do {
        v9 = v7 + v8;
        *(ptr_u *)(v9 + 8) = (void *)&g_146510a80;
        v10 = *(ptr_u *)(v9 + 16);
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
        }
        v8 = v8 + 24;
    } while ((uint64_t)v6 * 24 != v8);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
