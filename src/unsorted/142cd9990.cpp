#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd9990.h"
#include "unsorted/140001000.h"
#include "unsorted/140080b90.h"
#include "unsorted/14154dce0.h"
#include "unsorted/14167eb70.h"
#include "unsorted/141bc2c90.h"
#include "unsorted/1424cec10.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/142cd9930.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"

void class_14635e2f0::vf19(struct s_141bc2c90_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_142cd9990_33 *v2;
    struct s_142cd9990_32 *v3;
    uint64_t v6;
    struct s_142cd9990_34 *v7;
    struct s_14167eb70_0 *v8;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cd9990_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32)));
    if (((v6 == 0) | (v2 == NULL)) == 0) {
        v7 = (struct s_142cd9990_34 *)sub_144ef6110(v2->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_14167eb70_0 *)sub_14154dce0(v7->f0x128_32);
            if (v8 != NULL) {
                sub_142cc3ee0(a2->f0x80_64);
                sub_1424d1640(v8, ((void *)(v6)), v2); return;
            }
        }
    }
    return;
}
