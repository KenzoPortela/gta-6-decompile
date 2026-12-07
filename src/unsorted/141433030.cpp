#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141433030.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/14542b8d0.h"

struct class_146699e40 *class_1462e6510::vf26(uint32_t a2, void *a3)
{
    struct s_144e2aa00_0 *v1;
    struct s_14542b8d0_0 *v2;

    if (this->vt->vf18(this)   != 0) {
        v1 = (struct s_144e2aa00_0 *)this->vt->vf18(this);
        return ((struct class_146699e40 *)(sub_144e2aa00(v1, a2, a3)));
    }
    v2 = (struct s_14542b8d0_0 *)sub_144e25a00(((struct class_146568df0 *)(this->f0xf0_64)));
    if (v2 == NULL) {
        return v2;
    }
    return ((struct class_146699e40 *)(sub_14542b8d0(v2, a2, a3)));
}
