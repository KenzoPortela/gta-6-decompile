#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420aed50.h"
#include "unsorted/140004b40.h"
#include "unsorted/1409dd790.h"
#include "unsorted/140bc59f0.h"
#include "unsorted/143ebf9a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/143dda870.h"

int32_t sub_1420aed50(void)
{
    struct s_143ec3130_0 *v1;
    uint32_t v2;

    sub_140004b40(&g_1498f84e0);
    v1 = *(ptr_u *)&g_14aad5e10;
    if (v1 != NULL) {
        v2 = (uint32_t)((struct class_14655d2c0 *)(v1))->sub_143ec3130();
    } else {
        v2 = 0;
    }
    sub_144d9dab0(&g_1498f84e0);
    return v2;
}
