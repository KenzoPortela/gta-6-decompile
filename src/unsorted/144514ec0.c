#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144514ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14040c570.h"
#include "unsorted/1439aaf40.h"

void sub_144514ec0(void *a1, uint8_t a2, uint128_t a3, uint32_t a4)
{
    struct s_14040c570_0 *v1;
    struct s_1439aaf40_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1439aaf40_0 *)sub_14040c570(v1);
        if (v2 != NULL) {
            sub_1439aaf40(v2, a1, a2, a3, a4);
        }
    }
    return;
}
