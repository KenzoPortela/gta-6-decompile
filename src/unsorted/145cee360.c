#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cee360.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040c010.h"
#include "unsorted/14040c410.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141a8ca60.h"
#include "unsorted/142b67300.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14523d920.h"
#include "unsorted/145491cc0.h"
#include "unsorted/1457b6500.h"
#include "unsorted/14581ec10.h"

uint64_t sub_145cee360(struct s_145cee360_0 *a1)
{
    struct s_145cee360_32 *v1;
    void *v2;
    struct s_14040c410_0 *v3;
    uint64_t v4;

    v1 = (struct s_145cee360_32 *)sub_145491cc0(a1->f0x90_32, a1->f0x94_8);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1 + 96;
    sub_141a8d100(v2, a1->f0x3d0_64, a1->f0x150_32, a1->f0x154_8, 1);
    sub_141a8cb20(v2, 0);
    sub_1457b65d0(a1);
    v1 = (struct s_145cee360_32 *)sub_145491cc0(a1->f0x90_32, a1->f0x94_8);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140004b40(&g_14abcdd78);
    v3 = (struct s_14040c410_0 *)sub_14523d920(v1->f0x130_16);
    if (v3 != NULL) {
        sub_14040c410(v3, a1->f0x3d0_64, 0);
        v4 = sub_1450bd950(*(uint32_u *)(a1->f0x3d0_64 + 156));
        if (v4 != 0) {
            sub_14581ec30(v4);
        }
    }
    return sub_144d9dab0(&g_14abcdd78);
}
