#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429507c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140e8ecf0.h"

int8_t sub_1429507c0(struct s_1429507c0_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3, v5, v7;
    void *v4, *v12, *v13;
    uint32_t v6, v10;
    struct s_1429507c0_32 *v8;
    uint16_t v9;
    uint8_t v11;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    if (v2 <= v1) {
        return 0;
    }
    v3 = ((int64_t)v1 << 2) + a1->f0x68_64;
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + (v5 << 2));
        v7 = (uint64_t)v6 & 0xffff;
        if (v7 == 0xffff || (uint32_t)v7 > 4799) goto continue_142950855;
        v8 = *(ptr_u *)(v4 + (v7 << 3) + 3120);
        if (v8 == NULL) goto continue_142950855;
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v8->f0x48_16 != 0;
        if (v10 >= v9) goto continue_142950855;
        if (((v9 != 0) | v11) == 0) goto continue_142950855;
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) goto continue_142950855;
        v13 = v12 + (uint64_t)v10 * 52;
        if ((*(uint8_t *)(v13 + 48) & 0x40) != 0) break;
        if ((*(uint8_t *)(v13 + 12) & 0x10) != 0) {
            return 1;
        }
    continue_142950855:
        v5 = v5 + 1;
    } while ((uint32_t)(v2 - v1) != (uint32_t)v5);
    return 0;
}
