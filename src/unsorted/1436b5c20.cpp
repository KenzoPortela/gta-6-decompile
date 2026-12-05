#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b5c20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1415869c0.h"
#include "unsorted/141b0e410.h"
#include "unsorted/141ba96c0.h"
#include "unsorted/1422db770.h"
#include "unsorted/143695700.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1456c66e0.h"

void class_1464aea20::vf76(void *a2)
{
    struct s_141ba96c0_0 *v1;
    struct s_1436b5c20_33 *v2;
    struct s_1436b5c20_34 *v3;

    v1 = (struct s_141ba96c0_0 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    sub_141ba96c0(v1, 323);
    sub_141ba96c0(((struct s_141b0e410_0 *)(this->f0x1f0_64)), 324);
    sub_141ba96c0(((struct s_141b0e410_0 *)(this->f0x1f0_64)), 322);
    v2 = (struct s_1436b5c20_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 != NULL) {
        v3 = (struct s_1436b5c20_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 132);
        if (v3 != NULL) {
            if (0.0f >= v3->f0x378_f32) {
                sub_1422db830(((void *)(this->f0x1f0_64)));
                sub_1456c66e0(((struct class_14619fa10 *)(this->f0x1f0_64)), ((void *)("~BLIP_STYLE_PSI_STAMINA_LOW~"))); return;
            }
        }
    }
    return;
}
