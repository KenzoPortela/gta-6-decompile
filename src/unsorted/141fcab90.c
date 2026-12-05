#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcab90.h"
#include "unsorted/140004b40.h"
#include "unsorted/141fcab40.h"
#include "unsorted/144d9dab0.h"

void sub_141fcab90(struct s_141fcab90_0 *a1)
{
    struct s_141fcab90_32 *v1;
    struct s_141fcab90_33 *v2;

    sub_140004b40(&g_147bdd548);
    v1 = (struct s_141fcab90_32 *)a1->f0x8_64;
    v2 = (struct s_141fcab90_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)v1;
    }
    if (*(uint64_u *)&g_147bdd568 == (uint64_t)a1) {
        *(ptr_u *)&g_147bdd568 = v2;
    }
    if (*(uint64_u *)&g_147bdd570 == (uint64_t)a1) {
        *(ptr_u *)&g_147bdd570 = v2;
    }
    *(uint128_u *)&a1->f0x8_64 = 0;
    *(uint32_u *)&g_147bdd578 = *(uint32_u *)&g_147bdd578 - 1;
    sub_144d9dab0(&g_147bdd548); return;
}
