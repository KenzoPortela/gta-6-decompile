#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145be5fb0.h"
#include "unsorted/140551300.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/141ddf1a0.h"
#include "unsorted/141ddf240.h"
#include "unsorted/1424b7330.h"
#include "unsorted/144d9a260.h"

void sub_145be5fb0(void)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14ab72ec0;
    v2 = *(ptr_u *)&g_14ab72eb8;
    if (v1 != 0) {
        v3 = 8;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = *(ptr_u *)(v2 + v3);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = *(uint16_u *)&g_14ab72ec0;
                v2 = *(ptr_u *)&g_14ab72eb8;
            }
            v4 = v4 + 1;
            v3 = v3 + 16;
            if (v4 >= v5) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14ab72eb8 = 0;
    *(uint32_u *)&g_14ab72ec0 = 0;
    *(uint8_t *)&g_14ab72eb0 = 1;
    sub_141ddf240(*(uint64_u *)&g_14ab72ed0, *(uint16_u *)&g_14ab72eda);
    *(uint64_u *)&g_14ab72ed0 = 0;
    *(uint32_u *)&g_14ab72ed8 = 0;
    *(uint8_t *)&g_14ab72ec8 = 1;
    sub_141ddf1a0();
    *(uint8_t *)&g_14ab72ef8 = 1;
    return;
}
