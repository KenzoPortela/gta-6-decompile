#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d50ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/1411d6270.h"
#include "unsorted/142bed770.h"
#include "unsorted/1437f4b70.h"
#include "unsorted/144db7b80.h"
#include "unsorted/1455c1940.h"

void sub_143d50ab0(struct s_143d50ab0_0 *a1)
{
    struct s_143d50ab0_32 *v1;
    struct s_143d50ab0_33 *v2;
    uint128_t local_28;

    v1 = (struct s_143d50ab0_32 *)a1->f0x0_64;
    v2 = (struct s_143d50ab0_33 *)sub_144db7b80(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1455c1940(v2->f0x260_32) != 0) {
            return;
        }
        if ((uint8_t)sub_1437fda00(v2->f0x268_32) != 0) {
            return;
        }
    }
    local_28 = *(uint128_t *)((void *)a1 + 16);
    sub_1411d6270(v1, a1->f0x8_16, 1.0f, &local_28, 0, 0, 1);
    return;
}
