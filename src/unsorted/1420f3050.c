#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f3050.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14101c480.h"
#include "unsorted/144ef36c0.h"

int8_t sub_1420f3050(uint64_t a1, struct s_1402a6520_1 *a2)
{
    struct s_144ef3fe0_0 *v1;
    bool v2;
    uint8_t local_38[40];

    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = a1;
    *(uint32_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[32] = 0;
    v1 = (struct s_144ef3fe0_0 *)sub_14101c480(local_38);
    v2 = v1 != NULL;
    if (v2) {
        sub_1402a6520(v1, a2, 2);
    }
    return v2;
}
