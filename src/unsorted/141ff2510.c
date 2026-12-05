#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff2510.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140551300.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1452feca0.h"

int32_t sub_141ff2510(uint32_t a1, struct s_1452feca0_0 *a2, uint32_t a3)
{
    struct s_141ff2510_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_1452fec40(a1, a2, 0) != 0) {
        v1 = (struct s_141ff2510_32 *)sub_144fa1860(a3);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (v1->f0xe6f_8 & 2) >> 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
