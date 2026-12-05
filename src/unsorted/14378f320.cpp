#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378f320.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/14378f260.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144fc6390.h"
#include "unsorted/145007090.h"

int32_t class_14650e4d0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    struct s_144fc6390_0 *v2;
    float v4;
    uint64_t v5;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_144fc6390_0 *)sub_144e63d10(v1);
    v3 = (rbx & 0xffffffffffffff00) | 2;
    if (v2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144fc6390(v2) == 0) {
        return v3;
    }
    v4 = this->f0x10_f32;
    if (v4 > 0.0f) {
        v5 = ((uint64_t)(sub_145007090(v1)));
        if (v5 == 0) {
            return v3;
        }
        if (v_fcmp_olt32x4(*(uint128_t *)(v5 + 1552), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)) != 0) {
            return v3;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
