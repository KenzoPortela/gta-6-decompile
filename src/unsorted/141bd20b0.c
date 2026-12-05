#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd20b0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/144d9a260.h"

int8_t sub_141bd20b0(struct s_141bd20b0_0 *a1, uint32_t a2)
{
    void *v1, *v6;
    uint16_t v2;
    bool v3;
    uint64_t v4, v5, v7, v8;
    uint32_t v9;

    v1 = (void *)a1->f0xb0_64;
    v2 = a1->f0xb8_16;
    v3 = v2 == 0;
    if (!v3) {
        v4 = 0;
        do {
            if (*(uint32_u *)(v1 + v4) == a2) {
                return 0;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    if (v2 != a1->f0xba_16) {
        v5 = v2;
        v6 = v1;
        v7 = v2;
    } else {
        v8 = (uint64_t)v2 << 2;
        v6 = (void *)sub_144d9c140(4, v8 + 64);
        if (!v3) {
            memcpy(v6, v1, v8);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0xba_16 = v2 + 16;
        a1->f0xb0_64 = (uint64_t)v6;
        v5 = a1->f0xb8_16;
        v7 = v5;
    }
    v9 = (uint32_t)v5 + 1;
    a1->f0xb8_16 = v9;
    *(uint32_u *)(v6 + (v7 << 2)) = a2;
    return 1;
}
