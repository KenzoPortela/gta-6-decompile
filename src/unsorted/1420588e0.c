#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420588e0.h"
#include "unsorted/14181d820.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

int8_t sub_1420588e0(uint32_t a1)
{
    struct s_1420588e0_32 *v1;

    v1 = (struct s_1420588e0_32 *)sub_1450f21c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead4e0(v1->f0x8_64, v1->f0x28_64) != 0 || v1->f0x22_8 != 0) {
            return 1;
        }
    }
    return sub_141820690(a1, 0);
}
