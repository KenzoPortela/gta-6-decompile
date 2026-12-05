#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdb520.h"
#include "unsorted/140019da0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/1452fb8a0.h"

int32_t sub_141fdb520(struct s_141fdb520_0 *a1)
{
    uint32_t v1, v2;
    struct s_141fdb520_32 *v3;
    uint32_t local_14;

    if ((int32_t)a1->f0x5f2c_32 < 1) {
        v1 = 0;
    } else {
        sub_140019da0(a1->f0xcc00_32, &local_14);
        v2 = *(uint32_u *)sub_140081740(a1, local_14);
        v3 = (struct s_141fdb520_32 *)sub_1452fb8a0(v2, 0);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = v3->f0xb22c_32 != 1;
        }
    }
    return v1;
}
