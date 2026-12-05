#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142260b60.h"
#include "unsorted/1422602a0.h"
#include "unsorted/142a536a0.h"
#include "unsorted/144d9a260.h"

struct class_14630d880 *class_14630d880::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_14630d880_vtbl *)((void *)&g_14630d880));
    sub_142a536e0(((struct s_142a536e0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
