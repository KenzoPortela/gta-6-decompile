#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143011ce0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14055eea0.h"
#include "unsorted/143011b60.h"
#include "unsorted/143011d30.h"

void sub_143011ce0(void)
{
    struct s_143011ce0_32 *v1;

    if (*(uint8_t *)&g_1498f78a9 == 0) {
        v1 = *(ptr_u *)&g_14ab760c8;
        if (v1 != NULL) {
            if ((uint8_t)(v1->f0xfa_8 - 12) <= 2) {
                return;
            }
        }
        sub_143011d30(0x1d2791cee56c976b);
        sub_143011b60(7, 0xffffffff); return;
    }
    return;
}
