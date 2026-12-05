#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144879ea0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/144879910.h"

int8_t class_146689e20::vf66()
{
    struct s_144879ea0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint64_t local_38;

    v1 = (struct s_144879ea0_32 *)this->f0x8_64;
    v2 = v1->f0x54_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = 0;
    do {
        ((void (*)(FD_ANYARGS))sub_140240750)(this->f0x48_64, &local_38, *(uint32_u *)(((char *)(v3)) + v4 + 8), 1, 0,   &v1);
        v5 = (void *)local_38;
        if (v5 == NULL) goto continue_b5;
        v1 = (struct s_144879ea0_32 *)VCALL(v5, 6)(v5);
        if ((uint32_t)(uint64_t)v1 != 28) goto continue_b5;
        v1 = (struct s_144879ea0_32 *)VCALL(v5, 66)(v5);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    continue_b5:
        v4 = v4 + 16;
    } while ((uint64_t)v2 << 4 != v4);
    return 1;
}
