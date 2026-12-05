#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe6b0.h"
#include "unsorted/140086830.h"
#include "unsorted/140d8c210.h"
#include "unsorted/141ffe3c0.h"

float class_14671a460::vf4(uint64_t a2, void *a3)
{
    struct s_140d8c210_0 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t local_11;

    v1 = (struct s_140d8c210_0 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_11 = 0;
        ((void (*)(FD_ANYARGS))sub_140d8c210)(v1, a2, &local_11,   &v3);
        *(uint8_t *)a3 = *(uint8_t *)a3 | local_11;
        v2 = as_u32(1.0f - as_f32((uint32_t)v3));
    }
    return as_f32(v2);
}
