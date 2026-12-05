#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142345740.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/14233e630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_142345740(struct s_142345740_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) - 40;
    a1->f0x18_64 = (uint64_t)&g_146316cb0;
    a1->f0x108_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x118_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
