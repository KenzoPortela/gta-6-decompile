#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1441fa950.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1456d5690.h"

void sub_145f05a70(struct s_145f05a70_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v5, *v6;
    struct s_1450caf90_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1456d5690(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(ptr_u *)a2;
        v5 = v3 + ((uint64_t)(uint32_t)v2 << 4);
        v6 = v5 + 8;
        *(ptr_u *)v6 = v4;
        if (v4 != NULL) {
            *(uint16_u *)v5 = (uint16_t)sub_1450caf90(v4, v6);
        }
    }
    return;
}
