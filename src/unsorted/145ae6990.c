#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ae6990.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400738c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140153750.h"
#include "unsorted/140155f70.h"

uint64_t class_146564700__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145ae6990_32 *v1;
    uint64_t v2, v4;
    uint8_t v3, v5;
    void *v6, *v7;

    v1 = *(ptr_u *)&g_14abbe000;
    v1->f0x80_64 = a3;
    v1->f0x88_64 = a4;
    v2 = (uint64_t)a2 * 568;
    v3 = *(uint8_t *)(g_14abbf3f0 + v2);
    if (v3 != 255) {
        v4 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v3 << 4);
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    v5 = *(uint8_t *)(g_14abbf3e8 + v2);
    if (v5 == 255) {
        v6 = (void *)g_14abbf3b0 + v2;
    } else {
        v6 = *(ptr_u *)(g_14abbf3e0 + v2);
        v7 = v6 + ((uint32_t)v5 << 4);
        *(uint64_u *)v7 = a3;
        *(uint64_u *)(v7 + 8) = a4;
    }
    return (uint64_t)v6;
}
