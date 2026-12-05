#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145459090.h"
#include "unsorted/145406bf0.h"
#include "unsorted/145953540.h"

void sub_145459090(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83cd0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 48);
        if (v5 != (uint64_t)sub_145955790) {
            ((fn_t)v5)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
