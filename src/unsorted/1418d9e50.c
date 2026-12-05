#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d9e50.h"
#include "unsorted/140040120.h"
#include "unsorted/140982620.h"

void *sub_1418d9e50(uint32_t a1)
{
    uint16_t v1, v5;
    void *v2, *v3, *v6;
    struct s_1418d9e50_32 *v4;
    uint64_t v7;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        v5 = v4->f0x8_16;
        if (v5 == 0) goto continue_1418d9e92;
        v6 = (void *)v4->f0x0_64;
        v7 = (uint64_t)v5 * 272;
        do {
            if (*(uint32_u *)v6 == a1) {
                return v6;
            }
            v6 = v6 + 272;
            v7 = v7 - 272;
        } while (v7 != 0);
    continue_1418d9e92:
        v3 = v3 + 16;
    } while ((uint64_t)v3 != ((uint32_t)v1 << 4) + (uint64_t)v2);
    return NULL;
}
