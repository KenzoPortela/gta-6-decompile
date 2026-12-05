#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8f230.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/144e72170.h"

float sub_145e8f230(struct s_145e8f230_0 *a1)
{
    uint32_t v1;
    struct s_145e8f230_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_145e8f230_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x3a4_32;
        }
    }
    return as_f32(v1);
}
