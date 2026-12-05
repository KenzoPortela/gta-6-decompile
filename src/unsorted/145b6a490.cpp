#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6a490.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1409df920.h"
#include "unsorted/141795170.h"
#include "unsorted/141b83c60.h"
#include "unsorted/141d6c3b0.h"
#include "unsorted/141d9a190.h"
#include "unsorted/143091e10.h"
#include "unsorted/143091e30.h"
#include "unsorted/144079490.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/1455db8cc.h"

void sub_145b6a490(void *a1)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4, v6;
    uint64_t local_50;
    uint8_t local_48[32];

    ((struct class_14667d140 *)((struct class_14667d140 *)local_48))->ctor();
    *(uint8_t *)&local_48[19] = *(uint8_t *)&local_48[19] | 0x80;
    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = *(uint16_u *)&g_147f05638;
    local_50 = (uint64_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_147f05630;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == v1) goto L_b2;
            if (((v5 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v5, v1) == 0) goto L_b2;
            }
            v4 = v4 + 8;
            if ((uint32_t)v2 << 3 == v4) break;
        }
    }
    sub_141b83c60(((struct s_140a9d040_1 *)(&g_147f05630)), &local_50);
    sub_145b6a590(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a1);
L_b2:
    sub_144fb0750(v1);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    v6 = *(uint64_u *)&local_48[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v6;
    return;
}

void sub_145b6a590(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, ((void *)("meta")), sub_145b6a5d0(), ((uint64_t)(&g_147f05640)));
    return;
}

struct class_14659e650 *sub_145b6a5d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab0140));
}
