#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142145420.h"
#include "unsorted/140001000.h"
#include "unsorted/1410aa2f0.h"
#include "unsorted/144e72170.h"

float sub_142145420(struct s_142145420_0 *a1)
{
    uint32_t v1;
    struct s_142145420_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142145420_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x374_32;
        }
    }
    return as_f32(v1);
}
