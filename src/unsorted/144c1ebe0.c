#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1ebe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/142c07d60.h"
#include "unsorted/142c3f490.h"
#include "unsorted/144eea0c0.h"

void sub_144c1ebe0(struct s_144c1ebe0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1ebe0_32 *v3;
    struct s_144c1ebe0_33 *v4;
    int32_t v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1ebe0_32 *)sub_14133bbd0(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144c1ebe0_33 *)sub_144eea0c0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0xcc8_32;
                if (v5 >= 1) {
                    sub_142c07d60((uint32_t)v5, (uint32_t)((uint32_t)v5 + (uint64_t)v4->f0xcc0_32 - 1));
                }
            }
        }
    }
    return;
}
