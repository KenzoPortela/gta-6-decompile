#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142238d60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140a04100.h"
#include "unsorted/140a54d90.h"
#include "unsorted/141a59d70.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1455db8cc.h"

void class_146192730::vf4()
{
    uint32_t v1, v3, v4;
    struct s_142238d60_36 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0) {
        ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4(); return;
    }
    if (sub_140a54d90() == 0) {
        ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4(); return;
    }
    v1 = *(uint32_u *)(((char *)(sub_140a54d90())) + 28);
    if (v1 == 0) {
        ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4(); return;
    }
    v2 = (struct s_142238d60_36 *)sub_144f61f30(v1);
    if (v2 != NULL && v2->f0x344_8 != 7) {
        v3 = *(uint32_u *)(((char *)(sub_140a54d90())) + 28);
        v4 = *(uint32_u *)(((char *)(sub_144f61f30(v3))) + 840);
        if ((uint8_t)this->sub_141a59d70(v4) == 0) {
            return;
        }
    }
    ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4(); return;
}
