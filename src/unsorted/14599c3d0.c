#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599c3d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/141226960.h"
#include "unsorted/141795170.h"
#include "unsorted/14277cd50.h"
#include "unsorted/142780d00.h"
#include "unsorted/144079490.h"
#include "unsorted/144f97130.h"

void sub_14599c3d0(void)
{
    struct s_14599c410_0 *v1;

    if (*(uint64_u *)&g_147894cf0 == 0) {
        v1 = (struct s_14599c410_0 *)sub_144f97130(24);
        if (v1 != NULL) {
            sub_14599c410(v1);
        }
        *(ptr_u *)&g_147894cf0 = v1;
    }
    return;
}

struct s_14599c410_0 *sub_14599c410(struct s_14599c410_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    sub_14599c440(a1);
    return a1;
}

void sub_14599c440(void *a1)
{
    sub_14599c450(*(uint64_u *)&g_14abcd240, a1); return;
}

void sub_14599c450(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/ai/baitinfo", "meta", sub_14599c490(), a2);
    return;
}

struct class_14659e650 *sub_14599c490(void)
{
    return *(ptr_u *)&g_14690c5f0;
}
