#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c0e40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"

struct s_140025f40_2 *class_146544f20::vf22()
{
    struct s_1456c0e40_16 *v1;
    float v2;

    v1 = (struct s_1456c0e40_16 *)this->f0x38_64;
    v2 = v1->f0x4_f32;
    if (!(v2 >= 0.0f)) {
        return this->vt->vf21__purecall(this, v2);
    }
    return v1;
}
