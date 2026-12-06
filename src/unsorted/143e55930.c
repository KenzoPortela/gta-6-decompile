#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e55930.h"
#include "unsorted/143e567d0.h"

void sub_143e55930(struct s_143e567d0_0 *a1, void *a2, uint16_t a3)
{
    float v1;
    uint8_t local_68[64];

    v1 = (float)(int32_t)(uint32_t)a3;
    VCALL(a2, 20)(a2, local_68);
    sub_143e567d0(a1, local_68, 1.0f, v1);
    return;
}
