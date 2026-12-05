#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bebe90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140100770.h"
#include "unsorted/1404dd290.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141de4920.h"
#include "unsorted/14526e340.h"

void sub_145bebe90(struct s_145bebe90_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6;
    struct s_145bebe90_32 *v3;
    struct s_141a1fce0_0 *v4;
    struct s_145bebe90_33 *v5;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145bebe90_32 *)sub_14526e340(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_14a922f80;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145bebe90_33 *)sub_141a1fce0(v4, a2);
    if (v5 != NULL && v5->f0x19_8 == 1) {
        v6 = sub_1404dd470(v3->f0x9c_32);
        if (v6 != 0) {
            sub_141de4920(v6 + 400, local_30, a2, (int64_t)a3, a4);
        }
    }
    return;
}
