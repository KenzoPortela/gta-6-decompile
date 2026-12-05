#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234e000.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/14233e920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_14234e000(struct s_14234e000_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) - 32;
    a1->f0x38_64 = (uint64_t)&g_146316cb0;
    a1->f0x128_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x138_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
