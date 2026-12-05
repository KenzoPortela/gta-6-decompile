#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2bb20.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140dc6740.h"
#include "unsorted/1417af450.h"
#include "unsorted/1417af870.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1457c28e0.h"

void class_1463cbe40::ctor_2()
{
    uint32_t v1, v4;
    struct s_1457c28e0_0 *v2;
    uint64_t v3, v6;
    struct s_1457c28e0_0 *v5;
    struct s_1450cb0e0_0 *v7;

    this->vt = ((struct class_1463cbe40_vtbl *)((void *)&g_1463cbe40));
    sub_1417af450(this);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5648)));
    v1 = this->f0xf2c_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 3888));
        v3 = (uint64_t)v1 * 440;
        for (;;) {
            sub_1457c28e0(v2);
            if (v3 == 440) break;
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 440));
            v3 = v3 - 440;
        }
    }
    this->f0xf28_64 = 4;
    v4 = this->f0x164_32;
    if (v4 != 0) {
        v5 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 360));
        v6 = (uint64_t)v4 * 440;
        for (;;) {
            sub_1457c28e0(v5);
            if (v6 == 440) break;
            v5 = ((struct class_1463708a0 *)(((char *)((void *)v5)) + 440));
            v6 = v6 - 440;
        }
    }
    this->f0x160_64 = 8;
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 296)));
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 256)));
    v7 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    return;
}
