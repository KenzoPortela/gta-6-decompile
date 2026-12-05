#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367af70.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140323c90.h"
#include "unsorted/14203efa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

void *class_146488a90::vf1(void *a2, struct s_1400704c0_1 *a3)
{
    uint32_t v1, v2;
    struct s_14367af70_32 *v3;
    uint64_t v4;
    struct class_146600350 *v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_14367af70_32 *)this->f0x10_64;
    v4 = (uint64_t)v1 << 4;
    for (;;) {
        v5 = (struct class_146600350 *)v3->f0x8_64;
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, a3) != 0) break;
        if (v4 == 16) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v3 = ((struct s_140323ec0_32 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    }
    v2 = v3->f0x0_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
