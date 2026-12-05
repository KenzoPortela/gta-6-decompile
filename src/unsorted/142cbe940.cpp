#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbe940.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141544af0.h"
#include "unsorted/142cbe8d0.h"

void class_1463548c0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3;
    struct class_14634d518 *v6;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 * 208;
            v3 = ((char *)((void *)this)) + v2 + 64;
            v4 = (uint64_t)v1 * 208 - v2;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 208;
                v4 = v4 - 208;
            } while (v4 != 0);
        }
    } else {
        v5 = (uint64_t)v1 * 208;
        v6 = ((struct class_14634d518 *)(((char *)((void *)this)) + v5 + 64));
        v7 = (uint64_t)a2 * 208 - v5;
        do {
            ((struct class_14634d518 *)(v6))->ctor();
            v6 = ((struct class_14634d518 *)(((char *)((void *)v6)) + 208));
            v7 = v7 - 208;
        } while (v7 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
