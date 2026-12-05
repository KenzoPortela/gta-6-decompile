#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cba00.h"
#include "unsorted/1407ed790.h"
#include "unsorted/1453e4d40.h"
#include "unsorted/1453e4d50.h"

void class_1465f4440::sub_1455cba00(void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint8_t v5;

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 56);
    if (v2 != (uint64_t)class_1465f4440__vf7) {
        v3 = ((fn_t)v2)(this);
        v1 = (void *)(uint64_t)this->vt;
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    } else {
        v3 = *(uint64_u *)(this->f0x160_64 + 64);
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 40);
    v5 = (uint8_t)a4 + 24;
    if (v4 != (uint64_t)class_1465f4440__vf5) {
        v6 = ((fn_t)v4)(this, (uint32_t)((a4 & 0xffffffffffffff00) | v5), a3, v5);
        v7 = v5;
        a3 = (uint32_t)a3;
    } else {
        v7 = v5;
        v6 = *(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + ((uint64_t)v5 << 2)) + this->f0x168_64;
    }
    *(uint32_u *)a2 = *(uint32_u *)(v6 + (uint32_t)a3 * (uint64_t)*(uint8_t *)(v3 + v7 + 208));
    return;
}
