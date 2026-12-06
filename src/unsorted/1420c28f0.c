#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c28f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ebbed0.h"

uint64_t class_1465d4d20__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c28f0_32 *v1;
    struct s_1420c28f0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1420c28f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1420c28f0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2->f0x4dc_32 = 3;
    v3 = sub_144ebbed0(v1, 0);
    if ((uint8_t)v3 != 0) {
        v1 = (struct s_1420c28f0_32 *)sub_144e371c0(v1->f0x9c_32);
        if (v1 != NULL && (*(uint8_t *)((void *)v1 + 99) & 2) == 0) {
            *(uint8_t *)((void *)v1 + 98) = 1;
        }
    } else {
        v1 = (struct s_1420c28f0_32 *)v3;
    }
    return (uint64_t)v1;
}
