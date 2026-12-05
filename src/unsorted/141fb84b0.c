#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb84b0.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/141aac780.h"
#include "unsorted/141db4130.h"
#include "unsorted/142ee5150.h"
#include "unsorted/144e23700.h"
#include "unsorted/144edb0d0.h"

void sub_141fb84b0(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_141fb84b0_32 *v3;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v1) != 0) {
        if (a2 != NULL) {
            v2 = a2 + 400;
            sub_142ee5150(v2, 0);
            sub_141db4130(v2, 0);
            sub_141aac890(v2);
            v3 = (struct s_141fb84b0_32 *)sub_144edb7b0(*(uint32_u *)v1);
            if (v3 != NULL) {
                v3->f0x15d5_8 = v3->f0x15d5_8 & 0xf7;
            }
        }
    }
    return;
}
