#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378d8a0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/14378d830.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1452dd690.h"

int32_t class_14650ea70::vf5(struct s_140086830_43 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v3, v6;
    struct s_14378d8a0_33 *v4;
    uint64_t v5, v7;

    v1 = a2->f0x8_8;
    v2 = (rsi & 0xffffffffffffff00) | 2;
    if (v1 != 0) {
        return v2;
    }
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), v1))) + 156);
    v4 = (struct s_14378d8a0_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = sub_1452dd690(((struct s_14019bd30_0 *)(v4->f0x650_64)));
    if (v5 == 0) {
        return v2;
    }
    v6 = 0;
    for (;;) {
        v7 = (uint64_t)(v6 >> 5) << 2;
        if ((*(uint32_u *)(((char *)((void *)this)) + v7 + 16) >> (v6 & 0x1f)) & 1) break;
        if (v6 == 57) {
            return v2;
        }
        v6 = v6 + 1;
    }
    return (uint32_t)(uint8_t)(((((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & *(uint32_u *)(v5 + v7 + 304)) == 0) + 1);
}
