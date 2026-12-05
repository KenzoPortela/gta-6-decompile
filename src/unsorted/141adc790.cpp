#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141adc790.h"
#include "unsorted/145ef9ad0.h"

void class_14652f1c0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    struct class_14652e060 *v3;
    void *v6;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)v1 * 464;
        v3 = ((struct class_14652e060 *)(((char *)((void *)this)) + v2 + 64));
        v4 = (uint64_t)a2 * 464 - v2;
        do {
            ((struct class_14652e060 *)(v3))->ctor();
            v3 = ((struct class_14652e060 *)(((char *)((void *)v3)) + 464));
            v4 = v4 - 464;
        } while (v4 != 0);
    } else if (v1 > a2) {
        v5 = (uint64_t)a2 * 464;
        v6 = ((char *)((void *)this)) + v5 + 64;
        v7 = (uint64_t)v1 * 464 - v5;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 464;
            v7 = v7 - 464;
        } while (v7 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
