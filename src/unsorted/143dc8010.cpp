#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc8010.h"
#include "unsorted/141d613b0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14599c1c0.h"

struct class_146547050 *class_146547050::ctor()
{
    ((struct class_146547000 *)((struct class_146547000 *)this))->ctor();
    this->vt = ((struct class_146547050_vtbl *)((void *)&g_146547050));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_146547050 *class_146547050::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    this->vt = ((struct class_146547050_vtbl *)((void *)&g_146547050));
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 40;
        } while ((uint64_t)((uint32_t)v1 << 3) * 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v5 = this->f0x2a_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x20_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            VCALL(v8, 0)(v8, 0);
            v7 = v7 + 40;
        } while ((uint64_t)((uint32_t)v5 << 3) * 5 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    this->vt = ((struct class_146547050_vtbl *)((void *)&g_146547000));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
