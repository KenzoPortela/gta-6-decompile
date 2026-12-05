#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205f6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140217360.h"
#include "unsorted/140603290.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58980.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145268650.h"

int8_t sub_14205f6d0(struct s_14205f6d0_0 *a1)
{
    uint32_t v1;
    struct s_14205f6d0_32 *v2;
    struct s_14205f6d0_33 *v3;
    struct s_140603290_0 *v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14205f6d0_32 *)sub_144dd7540(v1);
    v3 = (struct s_14205f6d0_33 *)sub_144e58980(v1);
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    if (v2->f0x544_32 == 1) {
        v4 = (struct s_140603290_0 *)sub_1450572a0(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_140603290(v4, a1) != 0) {
                v5 = sub_145268800(a1);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}
