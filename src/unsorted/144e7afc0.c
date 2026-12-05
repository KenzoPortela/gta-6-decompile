#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7afc0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144e77710.h"
#include "unsorted/144e7aff0.h"

float sub_144e7afc0(uint32_t a1, uint8_t a2)
{
    struct s_144e7afc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e7afc0_32 *)sub_144e7a630(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(a2, v1->f0x28_64));
    }
    return as_f32(v2);
}
