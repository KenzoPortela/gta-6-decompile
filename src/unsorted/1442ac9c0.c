#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ac9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140a516f0.h"
#include "unsorted/141aadb90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1458b2b70.h"

uint64_t class_1465d9720__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442ac9c0_32 *v1;
    struct s_1442ac9c0_33 *v2;
    struct s_1458b2b70_0 *v3;

    v1 = (struct s_1442ac9c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1442ac9c0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 == NULL) {
            v1 = (struct s_1442ac9c0_32 *)v2;
        } else {
            v3 = (struct s_1458b2b70_0 *)sub_141aadbe0(v2->f0x650_64);
            if (v3 != NULL) {
                return sub_1458b2b70(v3, v1);
            }
            v1 = (struct s_1442ac9c0_32 *)v3;
        }
    }
    return (uint64_t)v1;
}
