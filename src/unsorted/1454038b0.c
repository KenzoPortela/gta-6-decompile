#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454038b0.h"
#include "unsorted/14006a390.h"
#include "unsorted/14509a740.h"

int32_t sub_1454038b0(void *a1, int32_t a2)
{
    struct s_1454038b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1454038b0_32 *)sub_14509acd0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x1b_8;
    }
    return v2;
}
