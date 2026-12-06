#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145799580.h"
#include "unsorted/144615470.h"
#include "unsorted/1446154b0.h"
#include "unsorted/144d9a260.h"

struct class_146641dc8 *sub_145799580(struct class_146641dc8 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = (void *)&g_146641dc8;
    if (a1->f0x22_16 != 0) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(a1, 88);
    }
    return a1;
}
