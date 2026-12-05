#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be9fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403097b0.h"
#include "unsorted/144ef36c0.h"

float sub_144be9fa0(struct s_144be9fa0_0 *a1)
{
    uint32_t v1;
    struct s_144be9fa0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144be9fa0_32 *)sub_144ef4370(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x144_32;
        }
    }
    return as_f32(v1);
}
