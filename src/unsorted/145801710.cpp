#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145801710.h"
#include "unsorted/140001000.h"
#include "unsorted/140118560.h"
#include "unsorted/14102d320.h"
#include "unsorted/1419ea370.h"
#include "unsorted/141baef90.h"
#include "unsorted/1422db460.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14572a810.h"
#include "unsorted/14586f3d0.h"

void class_1461b5c70::vf14()
{
    struct s_1419ea370_0 *v1;

    if (this->f0x171_8 == 1) {
        v1 = (struct s_1419ea370_0 *)this->f0xf8_64;
        if (v1 != NULL) {
            sub_1419ea370(v1, 0xffffffff);
        }
        this->f0x171_8 = 0;
    }
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 232)), 0);
    sub_145302dc0(((char *)((void *)this)) + 248, 0);
    ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf14(); return;
}

void class_1461b5af0::vf14()
{
    ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->vf14();
    this->vt->vf27(this); return;
}

void class_1461b5c70::vf27()
{
    this->f0xe0_32 = 0xffffffff;
    return;
}

void class_1461b4fa0::vf14()
{
    if (this->f0xcd_8 == 1) {
        sub_1422db460(((struct class_1461b4740 *)(this)));
    } else {
        sub_14572a810(((struct class_1461b4740 *)(this)));
    }
    sub_14586f3d0(this); return;
}
