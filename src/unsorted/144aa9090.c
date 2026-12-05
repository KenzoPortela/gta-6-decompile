#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa9090.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/141a8e530.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14526e340.h"

void sub_144aa9090(struct s_144aa9090_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa9090_32 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa9090_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (void *)sub_1451cada0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_141a8e5e0(sub_144f3a0f0(v4, 0, 0), a2); return;
            }
        }
    }
    return;
}
