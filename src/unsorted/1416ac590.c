#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ac590.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140c41c80.h"
#include "unsorted/144d9a260.h"

struct s_1416ac590_0 *sub_1416ac590(struct s_1416ac590_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v7;
    struct s_1416ac590_32 *v3, *v6;
    uint64_t v5, v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + 128;
    v4 = v2;
    do {
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
            *(uint8_t *)v7 = 128;
            *(ptr_u *)((void *)v6 - 96) = (void *)&g_14671dde8;
            sub_140c41f70(v6);
            v8 = v6->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v6->f0x8_64 = 0;
        continue_b7:
            v5 = v5 + 1;
            v6 = (void *)v6 + 128;
        } while (v5 != 16);
        v4 = v4 + 2064;
        v3 = (void *)v3 + 2064;
    } while ((uint64_t)v4 != (uint64_t)v1 * 2064 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}
