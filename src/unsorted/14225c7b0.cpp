#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225c7b0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/14225c610.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"

struct class_146209118 *class_1466259f8::ctor_2(uint32_t a2)
{
    struct s_144faf870_0 *v1;
    void *v2;

    v1 = (void *)this - 16;
    sub_144fb0750(this->f0x58_64);
    sub_144fb0750(this->f0x50_64);
    sub_144fb0750(this->f0x48_64);
    *(ptr_u *)v1 = (void *)&g_1466259a0;
    this->vt = (void *)&g_1466259f8;
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(v1);
    }
    return v1;
}
