#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/142f80db0.h"
#include "unsorted/1450563d0.h"

void sub_144aa0f10(struct s_144aa0f10_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144aa0f10_32 *v3;
    struct s_144aa0f10_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa0f10_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144aa0f10_33 *)sub_1450572a0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xa4_f32 = a2 * v4->f0xa8_f32;
            }
        }
    }
    return;
}
