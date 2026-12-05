#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c09a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void class_1465d82b0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c09a0_32 *v1;
    struct s_1420c09a0_33 *v2;
    struct s_1420c09a0_34 *v3;
    uint32_t v4;

    v1 = (struct s_1420c09a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1420c09a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420c09a0_34 *)v2->f0x1eb0_64;
            if (v3 != NULL) {
                v4 = v3->f0xe0_32;
                v3->f0xdc_32 = v3->f0xd8_32;
                v3->f0xe4_32 = v4;
                v3->f0xf0_64 = v3->f0xe8_64;
                v3->f0x464_32 = v3->f0x460_32;
                v3->f0x48d_8 = 0;
            }
        }
    }
    return;
}
