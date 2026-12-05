#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bde90.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1455bde40.h"

float sub_1455bde90(struct s_1455bde90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1455bde90_32 *v3;
    uint64_t v4;
    void *v5;
    float v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1455bde90_32 *)a1->f0x18_64;
        v4 = 0;
        v2 = v3->f0x10_32;
        do {
            v5 = (void *)v3 + v4;
            if (*(uint32_u *)v5 != a2) goto continue_b3;
            v6 = *(float_u *)(v5 + 16);
            if (v6 != 0.0f) {
                v2 = as_u32(v6);
            }
        continue_b3:
            v4 = v4 + 28;
        } while ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1 != v4);
    }
    return as_f32(v2);
}
