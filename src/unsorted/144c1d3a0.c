#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140333c90.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140d35050.h"
#include "unsorted/141dcc620.h"

void sub_144c1d3a0(struct s_144c1d3a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_140792c10_1 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_140792c10_1 *)sub_140d35050(local_18);
    if (v3 != NULL) {
        if ((uint8_t)sub_140333d10() != 0) {
            v4 = *(ptr_u *)&g_14aae3818;
            if (v4 != NULL) {
                sub_140792c10(*(uint64_u *)v4 + 0x27950, v3); return;
            }
        }
    }
    return;
}
