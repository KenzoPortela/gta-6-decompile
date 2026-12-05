#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145597000.h"
#include "unsorted/140001000.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/140d61750.h"
#include "unsorted/1451fb400.h"

void *sub_145597000(struct s_145597000_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    struct s_145597000_32 *v2;
    void *v3, *v5;
    uint32_t v4, v6;
    uint64_t v7, v9, v10;
    uint16_t v8;

    v1 = a1->f0x340_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149dbbd78;
    v3 = (void *)v2->f0x28_64;
    v4 = v2->f0x30_32;
    v5 = (void *)v2->f0x0_64;
    v6 = v2->f0x8_32;
    v7 = 0;
    do {
        v8 = *(uint16_u *)((void *)a1 + v7 + 232);
        v9 = v6 * v8 + (uint64_t)v5;
        v10 = (~*(uint32_u *)(v3 + ((uint64_t)v8 << 2)) & v4) == 0 ? v9 : 0;
        if (*(uint8_t *)(v10 + 684) != 0) goto continue_14559709d;
        if ((uint8_t)sub_1451fb400(*(uint64_u *)(v10 + 64), *(uint64_u *)(v10 + 320), a2, a3) != 0) {
            *(uint16_u *)a4 = v8;
            return (void *)v9;
        }
    continue_14559709d:
        v7 = v7 + 2;
    } while ((uint64_t)((int64_t)v1 << 1) != v7);
    return NULL;
}
