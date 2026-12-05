#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf40b0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141544af0.h"
#include "unsorted/142cf4040.h"

void class_146354620::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3;
    struct class_14634d520 *v6;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 * 1840;
            v3 = ((char *)((void *)this)) + v2 + 64;
            v4 = (uint64_t)v1 * 1840 - v2;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 1840;
                v4 = v4 - 1840;
            } while (v4 != 0);
        }
    } else {
        v5 = (uint64_t)v1 * 1840;
        v6 = ((struct class_14634d520 *)(((char *)((void *)this)) + v5 + 64));
        v7 = (uint64_t)a2 * 1840 - v5;
        do {
            ((struct class_14634d520 *)(v6))->ctor();
            v6 = ((struct class_14634d520 *)(((char *)((void *)v6)) + 1840));
            v7 = v7 - 1840;
        } while (v7 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
