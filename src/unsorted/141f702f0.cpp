#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f702f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/145320c60.h"

void class_1461ddf50::vf6()
{
    struct s_145320c60_0 *v1;
    struct s_141f702f0_32 *v2;
    struct s_141f702f0_33 *v3;
    uint32_t v4;
    void *v5, *v6;

    v1 = (struct s_145320c60_0 *)this->f0x10_64;
    if (this->f0x64_8 == 0) {
        if (v1 == NULL) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 24))) == 0) {
                return;
            }
        }
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141f702f0_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xbf8_32;
    if (v1 != NULL) {
        sub_145320c60(v1, 0xd81f8ff9, v4);
    }
    v5 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 24)));
    if (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        VTCALL(v6, 3)(v5, 0x54b79f21, v6);
    }
    if (v3->f0xbf5_8 != 0 || v3->f0xbf4_8 != 0) {
        return;
    }
    this->vt->vf5(this); return;
}
