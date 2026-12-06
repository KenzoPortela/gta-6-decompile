#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14150bbc0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140317110.h"
#include "unsorted/140321c30.h"
#include "unsorted/140358c00.h"
#include "unsorted/14060bd40.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140d87a10.h"
#include "unsorted/1412806a0.h"
#include "unsorted/141417400.h"
#include "unsorted/1451dbdb0.h"

uint64_t sub_14150bbc0(struct class_146307620 *a1)
{
    sub_14150bbe0((void *)a1 + 72);
    return sub_14150bbe0(a1);
}

uint64_t sub_14150bbe0(struct class_146307620 *a1)
{
    sub_14150bc10(a1);
    sub_14068ade0((void *)a1 + 24);
    return sub_1408ddd90(a1);
}

void sub_14150bc10(struct s_14150bc10_0 *a1)
{
    struct s_14150bc10_32 *v1;
    struct s_140d87a10_0 *v2;

    v1 = *(ptr_u *)&g_14ab739c0;
    sub_1412806f0(v1->f0xc08_64, v1->f0xc10_16, a1);
    ((struct class_14631d570 *)((struct class_14631d570 *)a1))->vf1();
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(a1->f0x18_64);
    if (v2 != NULL) {
        sub_140d87a10(v2, 0); return;
    }
    return;
}

uint64_t class_14631d570::vf1()
{
    this->f0x10_64 = 0;
    return ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->vf1();
}
