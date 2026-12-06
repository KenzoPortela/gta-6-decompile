#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c0e80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400c8190.h"

struct s_1400e0280_47 *class_146544f20::vf26()
{
    struct s_1456c0e80_16 *v1;
    float v2;

    v1 = (struct s_1456c0e80_16 *)this->f0x38_64;
    v2 = v1->f0x18_f32;
    if (!(v2 >= 0.0f)) {
        return this->vt->vf25__purecall(this, v2);
    }
    return v1;
}
