#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142002480.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140233970.h"
#include "unsorted/14074e060.h"
#include "unsorted/140f04c10.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"

void class_1463d11d0::vf2()
{
    void *v1;
    uint8_t v2;
    struct s_142002480_33 *v3;
    struct s_142002480_34 *v4;

    v1 = *(ptr_u *)(this->f0x1d0_64 + 8);
    v2 = *(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v2 != 30) {
        v3 = ((struct s_142002480_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL) {
            v4 = (struct s_142002480_34 *)v3->f0x18_64;
            if (v4 != NULL) {
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xa9976948);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x26f41ace, v4->f0x30c_32 == 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x507ba131, v4->f0x30c_32 == 1);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xaca58f21, v4->f0x30c_32 == 2);
            }
        }
    }
    sub_14074e060(((struct class_14633aac0 *)(this))); return;
}
