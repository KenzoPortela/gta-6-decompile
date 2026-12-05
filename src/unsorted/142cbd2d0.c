#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbd2d0.h"

int8_t sub_142cbd2d0(struct class_146350040 *a1, void *a2, void *a3, int32_t a4)
{
    int32_t v1;
    bool v2;

    v1 = (uint32_t)a1->vt->vf16(a1);
    v2 = (int32_t)VCALL(a3, 3)(a3)   <= (v1 != -1 ? v1 : a4);
    return v2;
}
