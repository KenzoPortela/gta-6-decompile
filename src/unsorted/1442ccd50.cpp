#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ccd50.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1402b5680.h"
#include "unsorted/140e77600.h"
#include "unsorted/141b379e0.h"
#include "unsorted/142bf4660.h"

int8_t class_1465cd060::vf9(struct s_1401a3360_32 *a2, uint64_t a3, struct s_140e77940_0 *a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142bf4660(a4) - 1;
    if (v1 > 2) {
        return v1;
    }
    return sub_1402b5680(a2, *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 8));
}
