#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cac970.h"
#include "unsorted/14001a900.h"
#include "unsorted/1405e5d30.h"
#include "unsorted/1405e5e90.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144caa080.h"
#include "unsorted/144d9a260.h"

void sub_144cac970(void)
{
    struct s_144cac9c0_0 *v1;

    v1 = (struct s_144cac9c0_0 *)sub_144d9c160(240);
    if (v1 != NULL) {
        sub_144cac9c0(v1);
    }
    return;
}

void sub_144cac9a0(uint64_t a1, struct s_144cac9c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144cac9c0(a2); return;
}

void sub_144cac9b0(uint64_t a1, struct s_144caa370_0 *a2)
{
    sub_144caa370(a2); return;
}

struct s_144cac9c0_0 *sub_144cac9c0(struct s_144cac9c0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = 0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)a1 + 32)))->ctor();
    a1->f0x70_64 = (uint64_t)&g_146720420;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x88_64 = (uint64_t)&g_146720420;
    a1->f0x90_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xe0_32 = 0;
    return a1;
}
