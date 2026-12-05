#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399b440.h"
#include "unsorted/1409fde70.h"
#include "unsorted/14399b3d0.h"

void class_146562ec0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    struct class_1462ea988 *v3;
    void *v6;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)v1 * 168;
        v3 = ((struct class_1462ea988 *)(((char *)((void *)this)) + v2 + 56));
        v4 = (uint64_t)a2 * 168 - v2;
        for (;;) {
            ((struct class_1462ea988 *)(v3))->ctor();
            if (v4 == 168) {
                this->f0x34_32 = a2;
                return;
            }
            v3 = ((struct class_1462ea988 *)(((char *)((void *)v3)) + 168));
            v4 = v4 - 168;
        }
    }
    if (v1 > a2) {
        v5 = (uint64_t)a2 * 168;
        v6 = ((char *)((void *)this)) + v5 + 56;
        v7 = (uint64_t)v1 * 168 - v5;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 168;
            v7 = v7 - 168;
        } while (v7 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
