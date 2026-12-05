#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e37090.h"
#include "unsorted/140188d30.h"

int32_t sub_144e37090(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_144e370e0(*(uint64_u *)(*(uint64_u *)(a2 + v1) + 8));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (((uint64_t)a1 << 3) - 8 == v1) {
                return v2;
            }
            v1 = v1 + 8;
        }
    }
    return 0;
}

int8_t sub_144e370e0(struct s_144e370e0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 1) {
        return 0;
    }
    return (int32_t)a1->f0x8_32 > 3;
}
