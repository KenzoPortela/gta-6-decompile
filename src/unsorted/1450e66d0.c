#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e66d0.h"
#include "unsorted/1400092e0.h"
#include "unsorted/14021e9c0.h"
#include "unsorted/1403113e0.h"
#include "unsorted/144db8ed0.h"

uint64_t sub_1450e66d0(struct s_1450e66d0_0 *a1, struct s_1450e66d0_1 *a2)
{
    struct s_1450e66d0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1450e66d0_1 *)a1->f0x18_64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
        v1 = (struct s_1450e66d0_1 *)a1->f0x18_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x18_64 = (uint64_t)a2;
    sub_144dbac00(a1);
    sub_14021e9c0(a1, a1->f0x18_64 != 0);
    v1 = (struct s_1450e66d0_1 *)a1->f0x40_64;
    if (v1 != NULL) {
        return ((fn_t)v1)(((uint64_t)a1 + 55) & 0xfffffffffffffff0, a1, a2);
    }
    return (uint64_t)v1;
}
