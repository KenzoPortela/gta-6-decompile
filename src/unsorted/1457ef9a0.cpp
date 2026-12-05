#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ef9a0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1410eb010.h"
#include "unsorted/14186d8a0.h"
#include "unsorted/1457efa70.h"

struct class_146697760 *class_146697760::ctor_2(struct s_1457ef9e0_1 *a2)
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_146697760_vtbl *)((void *)&g_146697760));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_1457ef9e0(this, a2);
    return this;
}

int8_t sub_1457ef9e0(struct class_146697760 *a1, struct s_1457ef9e0_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v5, *v8;
    uint64_t v4, v6, v7;
    uint8_t v9;

    sub_1404c6ce0(a1);
    v1 = a2->f0x20_16;
    if (a1->f0x22_16 >= v1) {
        v2 = v1;
    } else {
        sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)a1)) + 24)), v1, a1->f0x20_16);
        v2 = a2->f0x20_16;
    }
    if (v2 != 0) {
        v3 = (void *)a2->f0x18_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v6 = VCALL(v5, 2)(v5);
            v7 = a1->f0x20_16;
            v8 = (void *)a1->f0x18_64;
            v4 = v4 + 8;
            a1->f0x20_16 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + (v7 << 3)) = v6;
        } while ((uint32_t)v2 << 3 != v4);
    }
    a1->f0x28_8 = a2->f0x28_8;
    v9 = a2->f0x29_8;
    a1->f0x29_8 = v9;
    return v9;
}
