#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cd4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/140d61750.h"

void *sub_1455cd4d0(struct s_1455cd4d0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2;
    int16_t v3;
    struct s_1455cd4d0_32 *v4;
    uint32_t v5;
    void *v6;

    if ((uint16_t)a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x340_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)a2 - 1;
        if (*(uint16_u *)((void *)a1 + v2 + 232) == (uint16_t)v3) {
            v4 = *(ptr_u *)&g_149dbbd78;
            v5 = (uint32_t)v3 & 0xffffff;
            v6 = (void *)((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0);
            break;
        }
        v2 = v2 + 2;
        if ((uint64_t)((int64_t)v1 << 1) == v2) {
            v6 = NULL;
            break;
        }
    }
    return v6;
}
