#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f28210.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140153750.h"
#include "unsorted/140155f70.h"

uint64_t class_146561180__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    uint8_t v2, v4;
    void *v5, *v6;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf3f0 + v1);
    if (v2 != 255) {
        v3 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v2 << 4);
        *(uint64_u *)v3 = a3;
        *(uint64_u *)(v3 + 8) = a4;
    }
    v4 = *(uint8_t *)(g_14abbf3e8 + v1);
    if (v4 == 255) {
        v5 = (void *)g_14abbf3b0 + v1;
    } else {
        v5 = *(ptr_u *)(g_14abbf3e0 + v1);
        v6 = v5 + ((uint32_t)v4 << 4);
        *(uint64_u *)v6 = a3;
        *(uint64_u *)(v6 + 8) = a4;
    }
    return (uint64_t)v5;
}
