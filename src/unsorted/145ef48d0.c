#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef48d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1425ac670.h"

void *sub_145ef48d0(struct s_145ef48d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1425ac670(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        *(uint64_u *)v4 = 0;
        *(uint8_t *)(v4 + 8) = 0;
        *(uint32_u *)(v4 + 12) = 0;
        *(uint16_u *)(v4 + 16) = 0;
    }
    return v4;
}
