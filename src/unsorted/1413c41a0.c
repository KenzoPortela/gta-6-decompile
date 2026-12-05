#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c41a0.h"
#include "unsorted/140137a60.h"
#include "unsorted/140b21a00.h"
#include "unsorted/140e4f0d0.h"

void sub_1413c41a0(struct s_1413c41b0_0 *a1)
{
    sub_1413c41b0(a1); return;
}

int32_t sub_1413c41b0(struct s_1413c41b0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149fe6508;
    v2 = (uint32_t)VCALL(v1, 2)(v1, a1->f0x8_32, (void *)a1 + 32, (void *)a1 + 12);
    v3 = v2 + sub_140e4f0d0(a1->f0x1c_32) + 32;
    return v3;
}
