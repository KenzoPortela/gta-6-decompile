#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143605ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140323f60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/1451e0c90.h"
#include "unsorted/1451e0ce0.h"

void *class_14647a100__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_140323f60_1 *v1;
    struct s_140323f60_2 *v2;
    uint64_t v3;

    v1 = (struct s_140323f60_1 *)sub_144e6ea00(a3, 0);
    if (v1 != NULL) {
        v2 = (struct s_140323f60_2 *)sub_1451e0c90(v1);
        if (v2 == NULL) {
            v3 = sub_1450e18b0(v1);
            v2 = (struct s_140323f60_2 *)sub_1451e0ce0(v1, (uint32_t)v3, 0);
            if (v2 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
        }
        sub_140323f60(a2, v1, v2);
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
