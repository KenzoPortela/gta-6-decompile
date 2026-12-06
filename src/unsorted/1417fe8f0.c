#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fe8f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141496af0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

uint64_t sub_1417fe8f0(struct s_140ea9560_0 *a1, void *a2, struct s_140ea9c60_1 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_140ea9c60(a1, a3, local_30);
    sub_141496e10(a2 + 64, local_30);
    v1 = *(uint32_u *)local_30;
    if ((v1 & 0x1e) > 9) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(local_30,   &v2);
        } else {
            v2 = sub_145282af0(local_30);
        }
    } else {
        v2 = v1;
    }
    return v2;
}
