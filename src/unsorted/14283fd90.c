#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14283fd90.h"
#include "unsorted/140001000.h"
#include "unsorted/140088fc0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/144f9fd70.h"

void sub_14283fd90(void *a1)
{
    struct s_14283fd90_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14283fd90_33 *v4;
    struct s_14283fd90_34 *v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x1b4_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)v1 + v3 + 448);
        if (v4 == NULL) goto continue_b5;
        v5 = (struct s_14283fd90_34 *)sub_144fa1860(v4->f0x9c_32);
        if (v5 != NULL) {
            v5->f0xe67_8 = v5->f0xe67_8 | 0x10;
        }
    continue_b5:
        v3 = v3 + 16;
    } while ((uint64_t)v2 << 4 != v3);
    return;
}
