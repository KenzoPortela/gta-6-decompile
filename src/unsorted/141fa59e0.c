#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa59e0.h"
#include "unsorted/1404f7c30.h"
#include "unsorted/140d8b650.h"
#include "unsorted/144f1c5f0.h"

int8_t sub_141fa59e0(void)
{
    uint64_t v1;
    struct s_1404f7c30_0 *v2;
    uint8_t v3;

    v1 = sub_144f1c5f0(0x4a4b5abf);
    if ((uint16_t)v1 == 0) {
        v2 = *(ptr_u *)&g_147c23500;
        if (v2 != NULL) {
            return sub_1404f7c30(v2);
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
