#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541e8d0.h"
#include "unsorted/14089ba40.h"
#include "unsorted/14092c480.h"
#include "unsorted/145406bf0.h"
#include "unsorted/145953540.h"

void sub_14541e8d0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct class_1465b7af0 *v4;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83cd0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = (uint64_t)v4->vt->vf7;
        if (v5 == (uint64_t)sub_145955790) goto continue_b3;
        if (v5 != (uint64_t)class_1465b7b40__vf7) {
            if (v5 != (uint64_t)class_1465b7af0__vf7) {
                ((fn_t)v5)(v4);
            } else {
                class_1465b7af0__vf7(v4);
            }
        } else {
            class_1465b7b40__vf7((struct class_1465b7b40 *)v4);
        }
    continue_b3:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
