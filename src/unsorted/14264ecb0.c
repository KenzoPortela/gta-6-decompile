#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264ecb0.h"
#include "unsorted/141482200.h"
#include "unsorted/144d9a260.h"

void sub_14264ecb0(uint64_t a1, struct s_14264ecb0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x2a_16;
    if (v1 == 0) {
        return;
    }
    sub_14264ecd0(a2->f0x20_64, v1); return;
}

void sub_14264ecd0(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 90) != 0) {
            v3 = *(uint64_u *)(v2 + 80);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (*(uint16_u *)(v2 + 74) != 0) {
            v4 = *(uint64_u *)(v2 + 64);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v2 + 58) != 0) {
            v5 = *(uint64_u *)(v2 + 48);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v2 + 42) != 0) {
            v6 = *(uint64_u *)(v2 + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v2 + 26) == 0) goto continue_b16;
        v7 = *(uint64_u *)(v2 + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b16:
        v1 = v1 + 128;
    } while ((uint64_t)a2 << 7 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
