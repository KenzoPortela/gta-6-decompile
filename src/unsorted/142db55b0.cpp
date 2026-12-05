#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db55b0.h"
#include "unsorted/1412b32b0.h"
#include "unsorted/14133c410.h"
#include "unsorted/142db5540.h"

void class_14637adb0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    struct class_14637adc8 *v4;
    void *v8;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = a2;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = ((struct class_14637adc8 *)(((char *)((void *)this)) + v3 + 56));
        v5 = (v2 << 4) + (v2 << 7) - v3;
        for (;;) {
            ((struct class_14637adc8 *)(v4))->ctor();
            if (v5 == 144) {
                this->f0x34_32 = a2;
                return;
            }
            v4 = ((struct class_14637adc8 *)(((char *)((void *)v4)) + 144));
            v5 = v5 - 144;
        }
    }
    if (v1 > a2) {
        v6 = a2;
        v7 = (v6 << 4) + (v6 << 7);
        v8 = ((char *)((void *)this)) + v7 + 56;
        v9 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) - v7;
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 144;
            v9 = v9 - 144;
        } while (v9 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
