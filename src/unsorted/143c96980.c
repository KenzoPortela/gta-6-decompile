#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c96980.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1408a0210.h"

uint64_t sub_143c96980(void *a1, uint32_t a2, float a3)
{
    float v1;
    struct s_143c96980_32 *v2;
    void *v3;

    if (!(0.0f > a3)) {
        v1 = a3;
    } else {
        v2 = (struct s_143c96980_32 *)sub_1408a0bb0(a1, a2);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v1 = v2->f0x8_f32;
    }
    v3 = a1 + (int64_t)(int32_t)a2 * 336;
    *(float_u *)(v3 + 28) = v1;
    return (uint64_t)v3 + 16;
}
