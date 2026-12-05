#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c14a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140d9abd0.h"
#include "unsorted/141081720.h"
#include "unsorted/144db7a60.h"
#include "unsorted/14527f5c0.h"

int8_t sub_1420c14a0(struct s_144db7a60_0 *a1, uint16_t a2)
{
    struct s_140d9abd0_0 *v1;
    uint128_t v2;

    v1 = (struct s_140d9abd0_0 *)sub_144db7a60(a1);
    if (v1 != NULL) {
        if (!((a2 >> 11) & 1)) {
            if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
                return v1 != NULL;
            }
        }
        v2 = *(uint32_u *)&g_14a94ba60;
        sub_140d9abd0(v1, sub_141083560(v1), v2, 0);
    }
    return v1 != NULL;
}
