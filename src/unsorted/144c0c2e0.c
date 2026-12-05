#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0c2e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140217360.h"
#include "unsorted/1409ad530.h"
#include "unsorted/1409ad560.h"
#include "unsorted/140d35050.h"
#include "unsorted/143854460.h"

int32_t sub_144c0c2e0(struct s_140217560_1 *a1, struct s_144c0c2e0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_140217560_2 *v3;
    uint8_t local_30[16];

    if ((uint8_t)sub_1409ad530(a1) == 0) {
        return 0;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140217560_2 *)sub_140d35050(local_30);
    }
    if ((uint8_t)sub_1409ad560(v3) != 0) {
        return sub_14385a9b0(a1, v3, a3, a4);
    }
    return 0;
}
