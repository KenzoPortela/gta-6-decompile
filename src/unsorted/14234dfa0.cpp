#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234dfa0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/14233e8c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461b6a70 *sub_14234dfa0(struct s_14234dfa0_0 *a1, uint32_t a2)
{
    struct class_1461b6a70 *v1;

    v1 = (void *)a1 - 40;
    a1->f0x30_64 = (uint64_t)&g_146316cb0;
    a1->f0x120_64 = (uint64_t)&g_146317150;
    sub_144fb0750(a1->f0x130_64);
    ((struct class_1461b6a70 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 128);
    }
    return v1;
}
