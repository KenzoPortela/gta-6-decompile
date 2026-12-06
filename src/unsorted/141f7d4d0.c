#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7d4d0.h"
#include "unsorted/140004220.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140c39770.h"

int8_t sub_141f7d4d0(struct s_141f7d4d0_0 *a1, void *a2)
{
    struct s_141f7d4d0_32 *v1;
    float v2;
    uint8_t v3;

    *(uint32_u *)a2 = 0x3e800000;
    v1 = (struct s_141f7d4d0_32 *)sub_140c39df0(a1->f0x4_32, a1->f0x8_64, 0x17dd8a91);
    if (v1 != NULL) {
        v2 = v1->f0x10_f32;
        v3 = 1;
        *(float_u *)a2 = v2;
        if (v2 >= 0.0f) {
            return v3;
        }
    }
    return 0;
}
