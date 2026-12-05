#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb3880.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140692440.h"
#include "unsorted/142bb2e70.h"
#include "unsorted/144ede870.h"

void sub_142bb3880(struct s_142bb3880_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142bb3880_32 *v2;

    if (a1->f0x41c_32 == a2) {
        if (a1->f0x420_32 == a3) {
            v1 = a1->f0x424_32;
            if (((a3 == 0) | (v1 == 0)) != 0 || (v1 == a2 && a1->f0x428_32 == a3)) {
                return;
            }
            a1->f0x424_64 = 0;
            return;
        }
    }
    v2 = (struct s_142bb3880_32 *)sub_144edeed0();
    if (sub_142bb2f70(v2->f0x0_32, v2->f0x8_64, a2, a3) == 0) {
        return;
    }
    a1->f0x424_32 = a2;
    a1->f0x428_32 = a3;
    return;
}
