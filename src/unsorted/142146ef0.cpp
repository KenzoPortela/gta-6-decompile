#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142146ef0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1403dee50.h"
#include "unsorted/140661a20.h"
#include "unsorted/144372760.h"
#include "unsorted/1453597d0.h"

void class_14670ab60::vf42(uint64_t a2, uint32_t a3)
{
    struct s_140665a50_0 *v1;
    struct s_142146ef0_32 *v2;
    void *v3;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_140665a50_0 *)sub_1453597d0(((void *)(a2)), *(uint32_u *)(this->f0x8_64 + 56));
    if (v1 != NULL) {
        v2 = (struct s_142146ef0_32 *)this->f0x8_64;
        v3 = ((char *)((void *)v2)) + 60;
        if (v2->f0xc3_8 == 1) {
            sub_144372760(v1, v3); return;
        }
        sub_140665a50(v1, v3); return;
    }
    return;
}
