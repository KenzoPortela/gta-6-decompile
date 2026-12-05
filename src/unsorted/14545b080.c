#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14545b080.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140a88460.h"
#include "unsorted/145406bf0.h"
#include "unsorted/145953540.h"
#include "unsorted/145f05810.h"

void sub_14545b080(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_14545b080_32 *v4;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83cd0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = *(uint64_u *)(v4->f0x0_64 + 32);
        if (v5 == (uint64_t)sub_145955790) goto continue_b3;
        if (v5 != (uint64_t)class_1465b7d20__vf4) {
            ((fn_t)v5)(v4);
        } else {
            sub_140a88460(v4);
        }
    continue_b3:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
