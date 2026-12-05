#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa3890.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140b1a130.h"
#include "unsorted/140d35050.h"
#include "unsorted/144f809d0.h"

void sub_144aa3890(struct s_144aa3890_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144aa3890_32 *v3;
    struct s_144aa3890_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa3890_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144aa3890_33 *)sub_144f80af0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x8e4_32 = as_u32(a2);
            }
        }
    }
    return;
}
