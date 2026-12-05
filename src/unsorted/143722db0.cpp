#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143722db0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408e7310.h"
#include "unsorted/143026800.h"
#include "unsorted/143026930.h"
#include "unsorted/1437227b0.h"
#include "unsorted/143722d20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

int8_t class_1464f3fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722db0_32 *v1;
    struct s_143722db0_33 *v2;
    uint8_t v3;
    uint8_t local_30[32];

    v1 = (struct s_143722db0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143722db0_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_143722db0_33 *)sub_1408e7d50(v2->f0x184_32);
            if (v2 != NULL) {
                sub_143026800(((struct s_141a3f500_0 *)(local_30)), v2->f0x10_32, 2);
                v2 = (struct s_143722db0_33 *)sub_1430269d0(((struct s_1430269d0_0 *)(((char *)((void *)v2)) + 104)), ((struct s_143021490_1 *)(local_30)));
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}
