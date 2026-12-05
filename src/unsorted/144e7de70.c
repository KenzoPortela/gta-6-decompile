#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7de70.h"
#include "unsorted/140001000.h"
#include "unsorted/14018ab90.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/145049d20.h"

void *sub_144e7de70(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_144e7de70_32 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (v1 != (uint64_t)sub_14504c120) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_14504c120);
    } else {
        v2 = a1 + 304;
    }
    v3 = (struct s_144e7de70_32 *)sub_144dd9c90(v2, 0x6e24e5b7);
    if (v3 != NULL) {
        return (void *)v3->f0x10_64;
    }
    return NULL;
}
