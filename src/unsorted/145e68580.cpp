#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e68580.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/14184e760.h"
#include "unsorted/14184e820.h"
#include "unsorted/144232740.h"
#include "unsorted/1445fed30.h"

struct class_146648590 *class_1466501f0::vf1()
{
    struct class_146648590 *v1;

    v1 = (struct class_146648590 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)v1)) + 120)), 0.0f, 0.0f);
        v1->f0x90_64 = 0x3f800000;
        v1->f0x8c_f32 = f32_max_x86(0.0f, this->f0x98_f32);
        v1->vt = ((struct class_146648590_vtbl *)((void *)&g_146648590));
    }
    return v1;
}
