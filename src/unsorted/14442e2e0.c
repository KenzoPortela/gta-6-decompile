#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442e2e0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140609a20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

int32_t sub_14442e2e0(struct s_144e6e530_1 *a1, struct s_14442e2e0_1 *a2)
{
    uint16_t v1, v5;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct class_146600350 *v7;

    v1 = a2->f0x10_16;
    v2 = a2->f0x0_32;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a2->f0x8_64 + v3;
        v7 = *(ptr_u *)(v6 + 8);
        if (v7 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v7, a1) != 0) {
            return *(uint32_u *)v6;
        }
        v5 = a2->f0x10_16;
    continue_b5:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    return v2;
}
