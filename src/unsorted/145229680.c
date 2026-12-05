#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145229680.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_145229680(struct s_145229680_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v6, *v9;
    uint32_t v2;
    struct s_145229680_32 *v5;
    uint64_t v7, v8;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x30_64;
    v4 = v3 + (uint64_t)v2 * 12;
    v5 = v4 - 12;
    do {
        v6 = v4 - 12;
        if (*(uint32_u *)v6 != a2) goto continue_b3;
        v7 = a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v4 - 4) << 3) + 4;
        *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
        v3 = (void *)a1->f0x30_64;
        v8 = a1->f0x2c_32 - 1;
        v9 = v3 + v8 * 12;
        if (v9 != v5) {
            v5->f0x8_32 = *(uint32_u *)(v9 + 8);
            v5->f0x0_64 = *(uint64_u *)v9;
            v8 = a1->f0x2c_32 - 1;
            v3 = (void *)a1->f0x30_64;
        }
        a1->f0x2c_32 = v8;
    continue_b3:
        v4 = v6;
        v5 = (void *)v5 - 12;
    } while (v4 != v3);
    return sub_144d9dab0(v1);
}
