#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a20750.h"
#include "unsorted/140127220.h"
#include "unsorted/1406d1370.h"
#include "unsorted/14123ed60.h"
#include "unsorted/14172c200.h"
#include "unsorted/142aa4720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int8_t class_14631d450::vf2(struct s_14123ed60_39 *a2)
{
    uint64_t v1, v5, v7, v8;
    struct class_14631d310 *v2;
    uint16_t v3;
    void *v4, *v6;

    v1 = a2->f0x1e8_64;
    v2 = (struct class_14631d310 *)sub_144f97130(624);
    if (v1 == 0) {
        if (v2 == NULL) {
            return 0;
        }
        ((struct class_14631d310 *)(v2))->ctor();
    } else {
        if (v2 == NULL) {
            return 0;
        }
        ((struct class_14631d3b0 *)((struct class_14631d3b0 *)v2))->ctor();
    }
    v2->vt->vf13(v2, this, a2);
    v3 = this->f0x80_16;
    v4 = (void *)this->f0x78_64;
    if (v3 != this->f0x82_16) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = (uint64_t)v3 << 3;
        v6 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v6, v4, v7);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x82_16 = v3 + 16;
        this->f0x78_64 = (uint64_t)v6;
        v5 = this->f0x80_16;
    }
    v8 = (uint16_t)v5;
    this->f0x80_16 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + (v8 << 3)) = v2;
    return 1;
}
