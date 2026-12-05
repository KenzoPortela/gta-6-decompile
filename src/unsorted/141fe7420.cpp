#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe7420.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140629100.h"
#include "unsorted/14139c7b0.h"

int8_t class_1463ae820::vf2()
{
    uint32_t v1;
    struct s_141fe7420_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    struct s_141fe7420_34 *v7;
    bool v9;
    uint8_t v10;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141fe7420_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_14139c7b0(v2->f0x58_32) == 0) {
        return 0;
    }
    v3 = this->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)this->f0x8_64;
    v5 = 0;
    for (;;) {
        v6 = *(uint64_u *)(((char *)(v4)) + v5);
        v7 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(sub_14139c7b0(v2->f0x58_32))) + 32)));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x60_64;
        }
        v9 = v8 == v6;
        v10 = v9;
        if (v9) {
            return v10;
        }
        if (((uint64_t)v3 << 3) - 8 != v5) {
            v5 = v5 + 8;
        } else {
            break;
        }
    }
    return v10;
}
