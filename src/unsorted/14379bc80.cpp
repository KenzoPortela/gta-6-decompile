#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14379bc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140a21470.h"
#include "unsorted/14379bbc0.h"
#include "unsorted/144eda0b0.h"

int32_t class_14650b3e0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14379bc80_32 *v1;
    uint32_t v2;
    struct s_14379bc80_33 *v3;

    v1 = (struct s_14379bc80_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_14379bc80_33 *)sub_144eda700(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - ((uint32_t)f32_to_i64_trunc(this->f0x10_f32 * 1000.0f) + v3->f0x28_32 < *(uint32_u *)&g_14abbef40));
        }
    }
    return v2;
}
