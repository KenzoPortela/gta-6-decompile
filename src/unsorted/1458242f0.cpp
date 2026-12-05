#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458242f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/14030bd60.h"
#include "unsorted/141ab50b0.h"
#include "unsorted/142037c40.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/14581ecd0.h"

struct class_146477180 *class_146477180::vf3(uint32_t a2)
{
    struct s_141ab50b0_0 *v1;
    struct s_1458242f0_32 *v2;

    this->vt = ((struct class_146477180_vtbl *)((void *)&g_146477180));
    sub_141ab50b0(((struct s_140001440_32 *)(this->f0x20_64)));
    v1 = (struct s_141ab50b0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1452e2b10(((struct s_1400016d0_33 *)(v1)), this->f0x18_16);
    }
    this->f0x20_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2();
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
