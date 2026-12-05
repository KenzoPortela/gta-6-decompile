#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143601fd0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

int8_t sub_143601fd0(struct s_143601fd0_0 *a1, struct s_144e6e530_1 *a2)
{
    struct class_146600350 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct class_146600350 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 == NULL) goto continue_b6;
        v6 = VCALL(v5, 1)(v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b6:
        v4 = v4 + 8;
        if ((uint32_t)v2 << 3 == v4) {
            return 0;
        }
    }
}
