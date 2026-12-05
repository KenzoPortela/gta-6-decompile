#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143094090.h"
#include "unsorted/140057650.h"
#include "unsorted/141a88050.h"
#include "unsorted/144d9a260.h"

struct class_1463c9080 *sub_143094090(struct class_1463c9080 *a1, uint32_t a2)
{
    ((struct class_1463c9080 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

struct class_14659e650 *class_1463cb840__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aadfa8));
}

void class_1463c9080::dtor()
{
    void *v1;

    this->vt = ((struct class_1463c9080_vtbl *)((void *)&g_1463c9080));
    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
