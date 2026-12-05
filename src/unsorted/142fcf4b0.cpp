#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcf4b0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14193b780.h"
#include "unsorted/142fcf3e0.h"
#include "unsorted/144d9a260.h"

struct class_1463b44a8 *class_1463b44a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463b44a8::dtor()
{
    struct s_142fcf3e0_0 *v1;
    void *v2, *v3;

    this->vt = ((struct class_1463b44a8_vtbl *)((void *)&g_1463b44a8));
    v1 = (struct s_142fcf3e0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_142fcf3e0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
