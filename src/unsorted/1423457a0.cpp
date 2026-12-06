#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423457a0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/14233e690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461a9ca0 *sub_1423457a0(struct s_1423457a0_0 *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)a1 - 32;
    a1->f0x20_64 = (uint64_t)&g_146316cb0;
    a1->f0x110_64 = (uint64_t)&g_146317150;
    sub_144fb0750(a1->f0x120_64);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 112);
    }
    return v1;
}
