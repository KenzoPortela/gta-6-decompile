#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143770600.h"
#include "unsorted/140001000.h"
#include "unsorted/140132370.h"
#include "unsorted/144e23700.h"

uint64_t sub_143770600(struct s_143770600_0 *a1)
{
    int8_t v1;
    struct s_143770600_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;
    void *v7, *v8;

    v1 = a1->f0x2_8;
    if (v1 < 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 68);
        if (v4 == 0x1ffff) goto continue_14377067b;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v2->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_14377067b;
        v7 = (void *)v2->f0x0_64;
        if (v7 == NULL) goto continue_14377067b;
        v8 = v7 + v5 * v2->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v8 + 156)) == 0) {
            return (uint64_t)v8;
        }
    continue_14377067b:
        v3 = v3 + 1;
    } while ((uint64_t)((int64_t)v1 + 1) != v3);
    return 0;
}
