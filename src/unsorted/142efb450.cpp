#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142efb450.h"
#include "unsorted/1404e2ae0.h"
#include "unsorted/1404e2b20.h"
#include "unsorted/144d9a260.h"

struct class_1463a2390 *class_1463a2390::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463a2390::vf5(void *a2)
{
    void *v1;

    v1 = (void *)sub_1404e2b20(this, ((void *)(*(uint64_u *)a2)));
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1, a2); return;
}

void class_1463a2390::vf8(void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_1404e2b20(this, ((void *)(*(uint64_u *)a2)));
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1, a2, a3); return;
}

void class_1463a2390::vf9(void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_1404e2b20(this, ((void *)(*(uint64_u *)a2)));
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 9)(v1, a2, a3); return;
}

void class_1463a2390::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1463a2390_vtbl *)((void *)&g_1463a2390));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
