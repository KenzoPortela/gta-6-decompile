#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371d660.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14302a250.h"
#include "unsorted/14371d5f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451e9e00.h"

int8_t class_1464f5ab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371d660_32 *v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = (struct s_14371d660_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0xb0c50c2b);
        ((void (*)(FD_ANYARGS))sub_14302a250)(v1,   &v4);
        v2 = as_f32((uint32_t)v4) > as_f32((uint32_t)v3);
    }
    return v2;
}
