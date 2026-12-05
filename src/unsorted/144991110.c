#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144991110.h"
#include "unsorted/140003910.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400fd650.h"
#include "unsorted/14016d020.h"

void sub_144991110(struct s_144991110_0 *a1, struct s_144991110_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, a2->f0x8_64, v1) == 0) {
            sub_1400fd650(a2, v1);
        }
    }
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, a2->f0x8_64, v2) == 0) {
            sub_1400fd650(a2, v2); return;
        }
    }
    return;
}
