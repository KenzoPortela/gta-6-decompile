#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144879e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/144879910.h"

uint64_t class_146689e20::vf65(uint32_t a2)
{
    struct s_144879e10_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6;
    uint64_t local_40;

    v1 = (struct s_144879e10_32 *)this->f0x8_64;
    v2 = v1->f0x54_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = 0;
    do {
        sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), &local_40, *(uint32_u *)(((char *)(v3)) + v4 + 8), 1, 0);
        v5 = (void *)local_40;
        if (v5 == NULL) goto continue_b5;
        if ((uint32_t)VCALL(v5, 6)(v5)   == 28) {
            v6 = VCALL(v5, 65)(v5, a2);
            if (v6 != 0) {
                return v6;
            }
        }
    continue_b5:
        v4 = v4 + 16;
    } while ((uint64_t)v2 << 4 != v4);
    return 0;
}
