#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141855600.h"
#include "unsorted/140008d70.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da6330.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"

void sub_141855600(uint64_t a1, uint64_t a2, struct s_141855600_2 *a3)
{
    struct s_141855600_32 *v1;
    struct class_1465602f0 *v2;
    uint8_t local_38[24];

    v1 = (struct s_141855600_32 *)a3->f0x0_64;
    v2 = (struct class_1465602f0 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a3->f0x10_64, a3->f0x8_32);
    if (v2 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
        v2->vt = ((struct class_1465602f0_vtbl *)((void *)&g_1465602f0));
        sub_141855690(((char *)((void *)v2)) + 24, local_38);
        sub_141855690(((char *)((void *)v2)) + 232, local_38);
    }
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_38[16]);
    return;
}

void *sub_141855690(void *a1, void *a2)
{
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 8);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 24);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 40);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 72);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 88);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 104);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 120);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 136);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 152);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 168);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 184);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 200);
    return a1;
}
