#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143991100.h"
#include "unsorted/14019a000.h"
#include "unsorted/14067b120.h"
#include "unsorted/140977140.h"
#include "unsorted/140c18b60.h"
#include "unsorted/143ef79c0.h"
#include "unsorted/143ef7a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145121f70.h"

void class_14651fd90__vf2(uint64_t a1, uint64_t a2)
{
    struct s_143991100_32 *v1;
    void *v2;
    struct class_14651fdb0 *v3;

    v1 = (struct s_143991100_32 *)sub_145121f70();
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x78_64 + 8) + (int64_t)(int32_t)v1->f0x80_32 * 48 + 8);
        v3 = (struct class_14651fdb0 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v3))->ctor(v2);
            v3->vt = ((struct class_14651fdb0_vtbl *)((void *)&g_14651fdb0));
            sub_140977140(((struct s_1400f8e20_33 *)(((char *)((void *)v3)) + 48)), a2, *(uint32_u *)(*(uint64_u *)v2 + 24));
            return;
        }
    }
    return;
}

struct class_14651fdb0 *class_14651fdb0::vf0(uint32_t a2)
{
    this->vt = ((struct class_14651fdb0_vtbl *)((void *)&g_14651fdb0));
    sub_140c18b60(this->f0x38_32);
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14651fdb0::vf4()
{
    struct class_14651fdb0 *v1;

    v1 = (struct class_14651fdb0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v1))->ctor_2(((struct class_14655e4e0 *)(this)));
        v1->vt = ((struct class_14651fdb0_vtbl *)((void *)&g_14651fdb0));
        sub_143ef7a00(((struct s_1400f8e20_33 *)(((char *)((void *)v1)) + 48)), ((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 48)));
    }
    return;
}
