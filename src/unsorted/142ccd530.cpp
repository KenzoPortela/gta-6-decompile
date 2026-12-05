#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccd530.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/142ccd4d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1453e5ef0.h"

__regs_t class_14634fb10::vf19(struct s_14055b390_1 *a2)
{
    uint128_t xmm0;
    struct s_142ccd530_32 *v1;
    struct s_142ccd530_33 *v2;
    uint64_t v3;
    struct s_142ccd530_34 *v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142ccd530_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = sub_14501bf10(v2);
    if ((uint8_t)v3 == 0) {
        return __regs(  v3,   xmm0);
    }
    v4 = (struct s_142ccd530_34 *)v2->f0x898_64;
    if (((v4 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        v2 = (struct s_142ccd530_33 *)v4;
    } else {
        v2 = (struct s_142ccd530_33 *)sub_144fe39f0(v4->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_142ccd530_33 *)sub_1451a56d0(((struct s_14019bd30_0 *)(*(uint64_u *)(((char *)((void *)v2)) + 120))));
            if (v2 != NULL) {
                return __tailcall(sub_1453e5ef0(v2, this->f0x8_32));
            }
        }
    }
    return __regs(  (uint64_t)v2,   xmm0);
}
