#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc29b0.h"
#include "unsorted/140101200.h"
#include "unsorted/140613230.h"
#include "unsorted/140613290.h"
#include "unsorted/1406132a0.h"
#include "unsorted/1406132b0.h"

int8_t sub_141fc29b0(uint32_t a1)
{
    struct s_141fc29b0_32 *v1;

    if (a1 == 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14a922f90;
    if ((uint8_t)sub_140613290(v1->f0x48_8) != 0) {
        if ((uint8_t)sub_1406132a0(v1, a1) != 0) {
            return sub_1406132b0(v1, a1, 2);
        }
    }
    return 0;
}
