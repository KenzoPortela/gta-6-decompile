#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aa250.h"
#include "unsorted/140605a10.h"

void *sub_1455aa250(void)
{
    uint64_t v1, v3, v4, v6;
    void *v2;
    bool v5;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1032;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = *(uint64_u *)&g_1471bfef0;
        for (;;) {
            v2 = (void *)g_146844a20 + (uint64_t)(uint32_t)v3 * 72;
            v4 = *(uint64_u *)&g_1471bfef0;
            v5 = v3 == v4;
            *(uint64_u *)&g_1471bfef0 = v5 ? (*(uint32_u *)v2 | (v3 & 0xffffffff00000000)) + 0x100000000 : v4;
            v6 = v5 ? v3 : v4;
            if (v3 != v6) {
                v3 = v6;
            } else {
                break;
            }
        }
        *(ptr_u *)v1 = v2;
    }
    return v2;
}

struct s_1455aa2d0_16 *sub_1455aa2d0(void *a1)
{
    uint64_t v1, v2, v4;
    bool v3;
    struct s_1455aa2d0_16 *v5;

    v1 = *(uint64_u *)&g_1471bfef0;
    for (;;) {
        *(uint32_u *)a1 = v1;
        v2 = *(uint64_u *)&g_1471bfef0;
        v3 = v1 == v2;
        *(uint64_u *)&g_1471bfef0 = v3 ? (v1 & 0xffffffff00000000) | (((int64_t)((uint64_t)a1 + 0xfffffffeb97bb5e0) >> 3) * -8198552921648689607) : v2;
        v4 = v3 ? v1 : v2;
        if (v1 != v4) {
            v1 = v4;
        } else {
            break;
        }
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5->f0x408_64 = 0;
    return v5;
}
