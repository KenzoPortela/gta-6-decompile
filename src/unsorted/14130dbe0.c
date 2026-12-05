#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130dbe0.h"
#include "unsorted/14003b530.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/14130dc70.h"

void sub_14130dbe0(struct s_14130dbf0_0 *a1, uint32_t a2)
{
    sub_14130dbf0(a1, a2); return;
}

void sub_14130dbf0(struct s_14130dbf0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v6;
    struct s_14130dbf0_32 *v3;
    struct s_14130dbf0_33 *v4, *v5;
    uint32_t local_24;

    v1 = sub_14003b530(a1, a2);
    sub_14130dc70(a1->f0xb8_64, &local_24, a2);
    v2 = local_24;
    if ((~v2 & 0x3fffff) == 0) {
        return;
    }
    v3 = *(ptr_u *)v1;
    v4 = *(ptr_u *)sub_14003b530(a1, v2);
    v5 = (struct s_14130dbf0_33 *)v3->f0x10_64;
    if (v5 == v4) {
        return;
    }
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v3->f0x10_64 = (uint64_t)v4;
    if (v4 != NULL) {
        v4->f0x18_32 = v4->f0x18_32 + 1;
    }
    return;
}
