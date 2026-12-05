#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415f360.h"
#include "unsorted/140003340.h"
#include "unsorted/1406c3940.h"
#include "unsorted/1413db550.h"
#include "unsorted/141a60080.h"
#include "unsorted/141a600d0.h"
#include "unsorted/14415ef90.h"
#include "unsorted/14415efb0.h"
#include "unsorted/144d9a260.h"

void sub_14415f360(void)
{
    struct s_14415f410_0 *v1;

    v1 = (struct s_14415f410_0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        sub_14415f410(v1);
    }
    return;
}

void sub_14415f390(uint64_t a1, struct s_14415f410_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14415f410(a2); return;
}

uint64_t sub_14415f3a0(uint64_t a1, struct s_14415f3a0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    a2->f0x40_64 = (uint64_t)&g_1466409b0;
    a2->f0x88_64 = (uint64_t)&g_14671a010;
    v1 = (void *)a2->f0x90_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_1466409b0;
    } else {
        v2 = VCALL(v1, 0)(v1, 1);
    }
    a2->f0x78_64 = (uint64_t)&g_14671a010;
    v3 = (void *)a2->f0x80_64;
    if (v3 == NULL) {
        return v2;
    }
    return VCALL(v3, 0)(v3, 1);
}

struct s_14415f410_0 *sub_14415f410(struct s_14415f410_0 *a1)
{
    sub_1406c3bc0(((struct s_140037f30_1 *)(a1)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)a1)) + 8)));
    a1->f0x10_32 = 0;
    sub_14415efb0(((char *)((void *)a1)) + 20);
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)a1)) + 36)));
    ((struct class_1466409b0 *)((struct class_1466409b0 *)((uint64_t)a1 + 64)))->ctor();
    return a1;
}
