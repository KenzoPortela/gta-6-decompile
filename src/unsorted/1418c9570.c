#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418c9570.h"
#include "unsorted/140001000.h"
#include "unsorted/140844220.h"

void *sub_1418c9570(struct s_1418c9570_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_1418c9570_32 *v4;
    void *v8;

    v1 = a1->f0x74_32;
    if (((a2 != NULL) & (((uint8_t)v1 & 0xfe) == 0)) != 0 || v1 < 1) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)((void *)a1 + v2 + 224);
        if (v3 == 0x1ffff) goto continue_1418c95f0;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_1418c95f0;
        v7 = v4->f0x0_64;
        if (v7 != 0) {
            v8 = (void *)(v7 + v5 * v4->f0x8_32);
            if (v8 != a2) {
                return v8;
            }
        }
    continue_1418c95f0:
        v2 = v2 + 464;
    } while ((uint64_t)(uint32_t)v1 * 464 != v2);
    return NULL;
}
