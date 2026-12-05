#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aca570.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"

void sub_142aca570(uint64_t a1, struct s_142aca570_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6, v8;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        *(uint32_u *)(v4 + 28) = 0;
        v5 = v4 + 32;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v4 + 24) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v4 + 12) = 0;
        v7 = v4 + 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v4 + 8) = 0;
        *(uint64_u *)v7 = 0;
        v3 = v3 + 40;
    } while ((uint64_t)v1 * 40 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
