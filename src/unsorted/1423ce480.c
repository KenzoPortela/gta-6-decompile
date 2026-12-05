#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce480.h"
#include "unsorted/144d9a260.h"

void sub_1423ce480(uint64_t a1, struct s_1423ce480_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = a2->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 416;
        } while ((uint64_t)v1 * 416 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x12_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x8_64;
    v7 = 0;
    do {
        v8 = v6 + v7;
        VCALL(v8, 0)(v8, 0);
        v7 = v7 + 368;
    } while ((uint64_t)v5 * 368 != v7);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}
