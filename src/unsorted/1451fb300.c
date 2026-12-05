#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fb300.h"
#include "unsorted/140001000.h"
#include "unsorted/140343b50.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/140d61750.h"
#include "unsorted/1451fb400.h"

void *sub_1451fb300(struct s_1451fb300_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v5, *v7;
    uint8_t v2;
    int32_t v3;
    struct s_1451fb300_32 *v4;
    uint32_t v6, v8;
    uint64_t v9, v11, v12;
    uint16_t v10;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0x340_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_149dbbd78;
    v5 = (void *)v4->f0x28_64;
    v6 = v4->f0x30_32;
    v7 = (void *)v4->f0x0_64;
    v8 = v4->f0x8_32;
    v9 = 0;
    do {
        v10 = *(uint16_u *)((void *)a1 + v9 + 232);
        v11 = v8 * v10 + (uint64_t)v7;
        v12 = (~*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & v6) == 0 ? v11 : 0;
        if (*(uint8_t *)(v12 + 684) != v2) goto continue_1451fb3b5;
        if ((uint8_t)sub_1451fb400(*(uint64_u *)(v12 + 64), *(uint64_u *)(v12 + 320), a2, a3) == 0) goto continue_1451fb3b5;
        if ((uint8_t)sub_140343b50(*(uint64_u *)(v12 + 72), *(uint64_u *)(v12 + 328), a4) != 0) {
            *(uint16_u *)v1 = v10;
            return (void *)v11;
        }
    continue_1451fb3b5:
        v9 = v9 + 2;
    } while ((uint64_t)((int64_t)v3 << 1) != v9);
    return NULL;
}
