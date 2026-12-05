#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142146630.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/140229980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1409ad530.h"
#include "unsorted/140a88ac0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452340d0.h"

void sub_142146630(struct s_1402a6520_1 *a1, struct s_142146630_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_144ef3fe0_0 *v2;
    struct s_142146630_33 *v3;

    *(uint128_u *)a1 = 0;
    if ((uint8_t)sub_1409ad530(a2) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145234ca0(sub_144dd7540(v1), 1) != 0) {
        v2 = (struct s_144ef3fe0_0 *)sub_140a88ac0(v1, a3);
    } else {
        v3 = (struct s_142146630_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1616), 157);
        if (v3 == NULL) {
            return;
        }
        v2 = (struct s_144ef3fe0_0 *)sub_1411d14d0(v3->f0x140_32);
    }
    if (v2 != NULL) {
        sub_1402a6520(v2, a1, 2); return;
    }
    return;
}
