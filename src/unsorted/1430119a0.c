#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430119a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/14332e730.h"

void sub_1430119a0(void)
{
    struct s_1430119a0_32 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL && v1->f0x20_64 != 0) {
        if (*(uint32_u *)&g_14a94378c != *(uint32_u *)&g_147f028d8) {
            sub_1433324d0();
            *(uint32_u *)&g_147f028d8 = *(uint32_u *)&g_14a94378c;
        }
    }
    return;
}
