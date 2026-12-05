#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409a060.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144088b70.h"
#include "unsorted/144089bd0.h"

uint64_t class_1465a2c00::vf4(struct s_1402fe490_32 *a2)
{
    uint32_t v1;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) != 0) {
        if (*(uint128_t *)(((char *)((void *)this)) + 32) == *(uint128_u *)(((char *)((void *)a2)) + 32)) {
            v1 = movemask32x4(v_eq32x4(*(uint128_t *)(((char *)((void *)this)) + 48), *(uint128_u *)(((char *)((void *)a2)) + 48)));
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
        }
    }
    return 0;
}
