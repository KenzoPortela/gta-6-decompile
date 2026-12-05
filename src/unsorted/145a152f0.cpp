#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a152f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/141ce7020.h"
#include "unsorted/14220fca0.h"
#include "unsorted/142210220.h"
#include "unsorted/142217460.h"
#include "unsorted/142218a00.h"
#include "unsorted/144d9dab0.h"

void class_146187b40::vf3()
{
    if (this->f0x120_64 != 0) {
        return;
    }
    this->f0x120_64 = 0;
    this->sub_145a15340(((char *)((void *)this)) + 288);
    this->f0x118_64 = (uint64_t)this;
    sub_145a15350(((struct s_1422176e0_0 *)(((char *)((void *)this)) + 280))); return;
}

struct class_146187b40 *class_146187b40::sub_145a15340(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142218a00;
    return this;
}

void sub_145a15350(struct s_145a15350_0 *a1)
{
    uint64_t v1;
    struct s_145a15350_32 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea4a8)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8))); return;
    }
    v1 = a1->f0x20_64;
    a1->f0x20_64 = v1 == 0 ? (uint64_t)&g_149aea488 : v1;
    if (-v1 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8))); return;
    }
    v2 = ((struct s_145a15350_32 *)(*(ptr_u *)&g_149aea490));
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_149aea490;
        *(ptr_u *)&g_149aea490 = a1;
        if (*(uint64_u *)&g_149aea488 != 0) {
            *(uint64_u *)&g_149aea498 = *(uint64_u *)&g_149aea498 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8))); return;
        }
    } else {
        *(ptr_u *)&g_149aea490 = a1;
    }
    *(ptr_u *)&g_149aea488 = a1;
    *(uint64_u *)&g_149aea498 = *(uint64_u *)&g_149aea498 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8))); return;
}
