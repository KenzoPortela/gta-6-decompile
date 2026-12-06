#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1c5b0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/145ecfff0.h"

int32_t sub_142f1c5b0(void *a1, struct s_142f1c5b0_1 *a2)
{
    struct s_142f1c5b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_32;
    if (v2 == a2->f0x8_32) {
        return sub_145ecfff0(v1, a2->f0xc_32 == 5);
    }
    return v2;
}
