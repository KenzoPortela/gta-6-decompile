#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142337820.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14232c610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/14587b740.h"

struct class_1461a9ca0 *sub_142337820(struct s_142337820_0 *a1, uint32_t a2)
{
    void *v1;
    struct class_1461a9ca0 *v2;

    v1 = (void *)a1->f0x70_64;
    v2 = (void *)a1 - 16;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x68_16);
    }
    a1->f0x70_64 = 0;
    a1->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(a1->f0x60_64);
    sub_14232d3e0(v2);
    if (a2 != 0) {
        sub_144d9c130(v2, 136);
    }
    return v2;
}
