#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2b5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/141834a10.h"
#include "unsorted/141cec2c0.h"
#include "unsorted/14254b590.h"
#include "unsorted/142c2b550.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f39a00.h"

void class_14634c600::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c2b5b0_32 *v1;
    struct s_142c2b5b0_33 *v2;
    struct s_142c2b5b0_34 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_142c2b5b0_32 *)sub_144e6ea20(a2, 1);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return;
    }
    v2 = (struct s_142c2b5b0_33 *)sub_144f39fd0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142c2b5b0_34 *)v2->f0x1f08_64;
    if (this->f0x8_8 != 1) {
        sub_141834a10(v3); return;
    }
    v4 = (void *)v3->f0x348_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = VCALL(v4, 11)(v4);
    }
    sub_14254fc40(v3, *(uint32_u *)&g_14abbef40, ((void *)(v5)));
    sub_14254fcf0(v3); return;
}
