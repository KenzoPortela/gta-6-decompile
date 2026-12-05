#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14286f160.h"
#include "unsorted/140001000.h"
#include "unsorted/1427fa9c0.h"
#include "unsorted/1428049d0.h"

int8_t sub_14286f160(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6, v10;
    uint32_t v5, v8, v9;
    struct s_14286f160_32 *v7;

    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148efe8e8;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint8_t *)(v4 + 436) != 1) goto continue_14286f20b;
        v5 = *(uint32_u *)(v4 + 120);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_14286f20b;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_14286f20b;
        v8 = v7->f0x30_32;
        v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if ((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0) {
            v10 = (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64;
        } else {
            v10 = 0;
        }
        if (((v10 != 0) & (v10 == a1)) != 0) {
            return 1;
        }
    continue_14286f20b:
        v3 = v3 + 464;
    } while ((uint64_t)v1 * 464 != v3);
    return 0;
}
