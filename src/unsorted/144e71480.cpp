#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e71480.h"
#include "unsorted/140017050.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e71530.h"

int32_t class_1465f9a30::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint64_t v7;
    uint8_t local_78[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
        if (this->f0x250_8 == 0) {
            sub_144e71530(((struct s_140576920_0 *)(((char *)((void *)this)) + 256)), a2, __noarg, a4);
        }
        v5 = *(v256_u *)a3;
        v6 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_78[32] = v6;
        *(v256_u *)local_78 = v5;
        v7 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
        return v7;
    }
    return 0;
}
