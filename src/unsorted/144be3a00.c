#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3a00.h"
#include "unsorted/140001000.h"
#include "unsorted/1407ba8d0.h"
#include "unsorted/142db3830.h"
#include "unsorted/1439a0340.h"
#include "unsorted/144e23700.h"

void sub_144be3a00(struct s_144be3a00_0 *a1, struct s_144be3a00_0 *a2, uint8_t a3, uint8_t a4)
{
    struct s_144be3a00_0 *v1;
    struct s_1439a6ac0_0 *v2;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
            return;
        }
    }
    sub_142db3830(a1);
    sub_142db3830(a2);
    v1 = (uint8_t)sub_144e238f0(a1->f0x9c_32) != 0 ? a1 : a2;
    v2 = (struct s_1439a6ac0_0 *)sub_1407ba8d0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1439a6ac0(v2, v1 != a1 ? (uint64_t)a1 : (uint64_t)a2, a3, a4); return;
    }
    return;
}
