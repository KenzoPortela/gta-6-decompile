#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141876350.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140333c90.h"
#include "unsorted/140670e00.h"
#include "unsorted/140bd3310.h"
#include "unsorted/142224060.h"
#include "unsorted/1457d1ec0.h"

void class_1463093a0::vf15(struct s_141876350_1 *a2)
{
    a2->f0x390_64 = (int32_t)a2->f0x348_32;
    ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf15(a2); return;
}

void class_14630aa00::vf15(void *a2)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    void *v6;

    v1 = this->vt->vf10__purecall(this, a2);
    if (this->vt->vf13(this, v1, 0)   != 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 803;
        v5 = 0xc251f328;
    } else if (this->vt->vf13(this, v1, 0)   != 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 804;
        v5 = 0x3b4aca37;
    } else {
        v6 = (void *)this->vt->vf11__purecall(this, a2);
        if (v6 != NULL) {
            this->sub_142224060(((struct class_146309280 *)(v6))); return;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 808;
        v5 = 0xbe4f6034;
    }
    sub_1457d1ec0(v2, v3, v4, v5); return;
}
