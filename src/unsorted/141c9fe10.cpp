#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9fe10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140764d10.h"
#include "unsorted/145352350.h"
#include "unsorted/1453bbb40.h"
#include "unsorted/14000ae60.h"

void sub_141c9fe10(struct class_1463cd450 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;

    a1->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    v1 = a1->f0x15f0_32;
    if (v1 < 1) {
        sub_145352fa0(((struct class_1463cd210 *)(a1))); return;
    }
    v2 = 0;
    do {
        v3 = ((char *)((void *)a1)) + v2;
        *(uint128_t *)(((char *)(v3)) + 48) = *(uint128_t *)(((char *)(v3)) + 32);
        v2 = v2 + 160;
    } while ((uint64_t)(((int64_t)v1 << 5) + ((int64_t)v1 << 7)) != v2);
    v4 = 0;
    v5 = ((char *)((void *)a1)) + 174;
    do {
        v6 = ((struct class_1463cd210 *)(a1))->sub_1453bbb40((uint32_t)v4);
        v4 = v4 + 1;
        *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xef) | ((uint8_t)v6 << 4);
        *(uint8_t *)(((char *)(v5)) - 2) = 255;
        v5 = ((char *)(v5)) + 160;
    } while ((uint64_t)v1 != v4);
    sub_145352fa0(((struct class_1463cd210 *)(a1))); return;
}
