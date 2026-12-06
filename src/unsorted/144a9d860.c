#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9d860.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/141495030.h"
#include "unsorted/1414a1cd0.h"
#include "unsorted/144119b20.h"
#include "unsorted/14526e340.h"

void sub_144a9d860(struct s_144a9d860_0 *a1, struct s_144a9d860_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_1414a1cd0_0 *v3;
    struct s_144119b20_1 *v6;
    struct s_1414a1cd0_16 *v7;
    uint8_t local_28[16];

    if (a3 > 1) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414a1cd0_0 *)sub_140d35050(local_28);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144119b20_1 *)sub_14526e340(local_28);
    }
    if (v3 != NULL) {
        v7 = (struct s_1414a1cd0_16 *)sub_1414a1cd0(v3);
        if (v7 != NULL) {
            sub_144119b20(v7, v6, a3); return;
        }
    }
    return;
}
