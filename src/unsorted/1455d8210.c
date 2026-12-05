#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d8210.h"
#include "unsorted/140096e60.h"

uint64_t sub_1455d8210(void *a1, struct s_1455d8210_1 *a2, float a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a2->f0x80_32;
    v2 = f32_to_i64_trunc(a3);
    v3 = v2 / v1;
    v4 = *(ptr_u *)((void *)a2 + ((uint64_t)(v2 % v1) << 3));
    if (v4 != a1) {
        return memcpy(a1, v4, 1024);
    }
    return v3;
}
