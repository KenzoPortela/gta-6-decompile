#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142108ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1414eda20.h"
#include "unsorted/14170f350.h"
#include "unsorted/143c8bd60.h"

void sub_142108ca0(struct s_142108ca0_0 *a1, struct s_14170f600_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14170f600(a2) == 0 && a1 != NULL && (a1->f0x78_8 & 0x10) != 0) {
        sub_1414eda50(a2, 0xef5cfcb6, 1);
        sub_143c8bd60(a2, *(uint32_u *)&g_14abbef40 + 50, 1); return;
    }
    return;
}
