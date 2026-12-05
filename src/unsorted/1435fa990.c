#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fa990.h"
#include "unsorted/140164010.h"
#include "unsorted/1416a9c90.h"
#include "unsorted/144d9a260.h"

void sub_1435fa990(uint64_t a1, struct s_1435fa9a0_0 *a2)
{
    sub_1435fa9a0(a2); return;
}

void sub_1435fa9a0(struct s_1435fa9a0_0 *a1)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5, v6;

    v1 = a1->f0x2a_16;
    v2 = (void *)a1->f0x20_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v3 + 8));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v4 = a1->f0x12_16;
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x8_64;
    v6 = 8;
    for (;;) {
        sub_1416a9c90(v5 + v6);
        if (v6 - ((uint32_t)v4 << 5) != -24) {
            v6 = v6 + 32;
        } else {
            break;
        }
    }
    if (v5 != 0) {
        sub_144d9c130(v5); return;
    }
    return;
}
