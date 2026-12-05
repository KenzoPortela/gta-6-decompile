#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140fbdbc0.h"
#include "unsorted/142ee5150.h"
#include "unsorted/14526e340.h"
#include "unsorted/1452da260.h"

void sub_144aa0800(struct s_144aa0800_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144aa0800_32 *v3;
    void *v5;
    struct s_144aa0800_33 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa0800_32 *)sub_14526e340(local_20);
    if (v3 != NULL) {
        v4 = sub_1404dd470(v3->f0x9c_32);
        if (v4 != 0) {
            v5 = (void *)(v4 + 400);
            sub_142ee5150(v5, a2);
            v6 = (struct s_144aa0800_33 *)sub_1452da260(v3);
            if (v6 != NULL) {
                v6->f0x15d4_32 = (v6->f0x15d4_32 & 0xfffff7ff) | ((uint32_t)a2 << 11);
            }
        }
    }
    return;
}
