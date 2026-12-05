#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ab370.h"
#include "unsorted/140001000.h"
#include "unsorted/140038160.h"
#include "unsorted/140324ef0.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/1409cad90.h"
#include "unsorted/144da62a0.h"
#include "unsorted/1455db8cc.h"

void sub_1418ab370(struct class_146306870 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1418ab380(a1, a2); return;
    }
    return;
}

void sub_1418ab380(struct class_146306870 *a1, void *a2)
{
    ((struct class_146306870 *)(a1))->ctor(a2); return;
}

struct class_146306870 *class_146306870::ctor(void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306870_vtbl *)((void *)&g_146306870));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 8);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 56);
    v1 = this->f0x40_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint64_u *)v4 = 0;
            *(uint16_u *)(((char *)(v4)) + 8) = 1;
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x4c_32 = 0;
    }
    this->f0x5c_32 = 0;
    return this;
}
