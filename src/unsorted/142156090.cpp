#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142156090.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14503d800.h"
#include "unsorted/1451889f0.h"
#include "unsorted/1453896f0.h"

struct class_14674aaf0 *class_14674aaf0::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_145189ef0_0 *v2;
    void *v3;

    this->vt = ((struct class_14674aaf0_vtbl *)((void *)&g_14674aaf0));
    v1 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    sub_140a86af0(((char *)((void *)this)) + 24);
    v2 = (struct s_145189ef0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_145189ef0(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, this);
    }
    return this;
}
