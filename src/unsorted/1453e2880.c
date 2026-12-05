#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e2880.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/144dd3030.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/145049d20.h"

uint64_t sub_1453e2880(uint32_t a1, struct s_1453e2880_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    struct s_144dd9c90_0 *v4;

    v1 = *(uint64_u *)(a2->f0x0_64 + 352);
    if (v1 != (uint64_t)class_1462e68f0__vf44) {
        v2 = (void *)((fn_t)v1)(a2);
    } else {
        v2 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 352);
    if (v3 != (uint64_t)sub_14504c120) {
        v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(v2);
    } else {
        v4 = v2 + 304;
    }
    v2 = (void *)sub_144dd9c70(v4, 0x461e92af);
    if (v2 != NULL) {
        return sub_1407e8440(v2, a1, a3);
    }
    return (uint64_t)v2;
}
