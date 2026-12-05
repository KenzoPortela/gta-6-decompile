#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efb930.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140086590.h"
#include "unsorted/140086c70.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406e9390.h"

void sub_144efb930(struct s_144efb930_0 *a1)
{
    struct s_140086c70_0 *v1;
    void *v2;
    uint8_t v3, v5;
    struct s_144efb930_34 *v4;
    struct s_1406e9e00_0 *v6;
    uint32_t local_24;

    v1 = (struct s_140086c70_0 *)a1->f0x698_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v3 != 255) {
            v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
            if (v4 != NULL) {
                v5 = a1->f0x6c0_8;
                v6 = (struct s_1406e9e00_0 *)v4->f0x20_64;
                sub_140019da0(a1->f0x6b0_32, &local_24);
                sub_140086c70(v1, local_24, v6, v5 & 1); return;
            }
        }
    }
    return;
}
