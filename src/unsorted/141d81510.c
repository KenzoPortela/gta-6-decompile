#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d81510.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/141c82b20.h"
#include "unsorted/142bcd830.h"
#include "unsorted/142bcd890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451a42b0.h"
#include "unsorted/145376d50.h"
#include "unsorted/145814240.h"
#include "unsorted/145baba20.h"

void sub_141d81510(void)
{
    struct s_142bcd890_0 *v1;
    struct s_1451a42b0_0 *v2;
    struct s_145376d50_0 *v3;

    if (*(uint8_t *)&g_1480028f0 != 0) {
        return;
    }
    if (*(uint64_u *)&g_1480028c8 == 0) {
        v1 = (struct s_142bcd890_0 *)sub_144f97130(24);
        sub_145814240(v1);
        *(ptr_u *)&g_1480028c8 = v1;
        sub_142bcd890(v1);
    }
    v2 = *(ptr_u *)&g_1480028e8;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451a42b0(v2) == 0) {
        sub_141c82b20(17);
    }
    if ((uint8_t)sub_1451a42b0(*(uint64_u *)&g_1480028e8) != 0) {
        sub_145baba20();
        v3 = *(ptr_u *)&g_1480028e8;
        if (v3 != NULL) {
            sub_145376d50(v3);
            sub_144d9c130(v3, 8);
        }
        *(uint64_u *)&g_1480028e8 = 0;
        *(uint8_t *)&g_1480028f0 = 1;
    }
    return;
}
