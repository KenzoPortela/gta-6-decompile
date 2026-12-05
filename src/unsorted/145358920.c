#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145358920.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406578a0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e7b020.h"

void sub_145358920(struct s_145358920_0 *a1, void *a2)
{
    struct s_145358920_32 *v1;
    struct s_14065a5f0_0 *v2;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) != 0) {
        v1 = (struct s_145358920_32 *)sub_144e7b570(a1);
        v2 = (struct s_14065a5f0_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            v3 = (void *)a1->f0x18_64;
            local_38 = *(uint128_t *)a2;
            sub_14065a5f0(v2, &local_28, &local_38, v3);
            *(uint128_t *)((void *)v1 + 32) = local_28;
        } else {
            *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)a2;
        }
    }
    return;
}
