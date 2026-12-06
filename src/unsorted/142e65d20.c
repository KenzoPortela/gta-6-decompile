#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e65d20.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140439b40.h"
#include "unsorted/144d9a260.h"

struct class_146187b70 *sub_142e65d20(struct class_146187b70 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    a1->vt = (void *)&g_146187b70;
    v1 = a1->f0x12_16;
    if (v1 != 0) {
        v2 = a1->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_1403c9020(v2 + v4);
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(a1, 24);
    }
    return a1;
}
