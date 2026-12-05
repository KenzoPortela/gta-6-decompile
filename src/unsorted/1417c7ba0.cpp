#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c7ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_146488b80::vf4(struct s_14002dec0_36 *a2, uint64_t a3)
{
    struct s_1417c7ba0_32 *v1;
    struct s_1417c7ba0_34 *v2;
    struct s_1417c7ba0_33 *v3;
    uint64_t v4;
    void *v5;
    uint128_t v6;

    v1 = (struct s_1417c7ba0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1417c7ba0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_1417c7ba0_34 *)v3->f0x6e70_64;
        }
    }
    v4 = ((uint64_t)(sub_144f96a30(a2->f0x80_64)));
    if (v2 != NULL && v4 != 0) {
        v5 = (void *)(v4 + 16);
        v6 = *(uint128_u *)v5;
        sub_1417c7c40(((void *)(v2->f0x48_64)), ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)this)) + 8)), a3);
        *(uint128_u *)v5 = v6;
    }
    return;
}

void sub_1417c7c40(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 46)(a1, a2, a3, a4); return;
}
