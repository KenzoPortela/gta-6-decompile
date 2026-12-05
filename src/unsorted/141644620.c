#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141644620.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/14042eb80.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141644620(struct s_141644620_0 *a1)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x248_8;
    if ((v1 & 2) != 0) {
        a1->f0x248_8 = v1 & 0xf9;
        a1->f0x2b8_64 = 0;
        a1->f0x2c0_32 = 0xffffffff;
        sub_144d9c190((void *)a1 + 712);
        sub_14042fa70(a1->f0x2a0_64, 0xb75fcf11, *(uint32_u *)&g_1492de720);
        sub_1402f0750(a1->f0x2a0_64, 0x3d6442c7);
        sub_1401bd0b0((void *)a1 + 1552);
        return sub_1401bd0b0((void *)a1 + 1576);
    }
    return (rax & 0xffffffffffffff00) | v1;
}
