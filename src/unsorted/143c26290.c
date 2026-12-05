#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c26290.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140350170.h"

void sub_143c26290(struct s_143c26290_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c26290_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c26290_32 *)sub_140350170(local_18);
        if (v3 != NULL) {
            v3->f0xb0_32 = (v3->f0xb0_32 & 0xffdfffff) | ((uint32_t)a2 << 21);
        }
    }
    return;
}
