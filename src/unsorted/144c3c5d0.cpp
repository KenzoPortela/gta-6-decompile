#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3c5d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1407e1060.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/14116f130.h"
#include "unsorted/14214a090.h"
#include "unsorted/143153db0.h"
#include "unsorted/144c3c280.h"
#include "unsorted/144c3c520.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453587f0.h"
#include "unsorted/1453e9e90.h"
#include "unsorted/14544ed30.h"

void class_146716440::vf16()
{
    if ((uint8_t)sub_1453e9e90(this->f0x9c_32, this->f0xa0_32) != 0) {
        sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)this)) + 156)));
    }
    if (this->f0xa4_32 != 0) {
        sub_144c3c670(this);
    }
    this->f0x98_32 = 0;
    return;
}

void class_146716440::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    sub_140c92be0(((struct class_146707380 *)(this)), 0); return;
}

void sub_144c3c670(struct s_144c3c670_0 *a1)
{
    uint32_t v1, v4, v5, v12;
    uint64_t v2, v6, v9, v11;
    void *v3;
    struct s_144c3c670_32 *v7;
    struct s_144c3c670_33 *v8;
    struct s_144c3c670_34 *v10;
    uint8_t local_50[8];
    uint32_t local_44;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        a1->f0x98_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350))); return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_50);
    v2 = *(uint64_u *)local_50;
    v3 = *(ptr_u *)&g_14ab44378;
    v4 = *(uint32_u *)&g_14ab44374;
    if (v4 == 0) {
        v5 = v1;
        sub_14116f130(((struct s_140122ce0_0 *)(*(uint64_u *)&g_14ab7eca0)), v5, 0);
    } else {
        v6 = 0;
        do {
            v7 = ((struct s_144c3c670_32 *)(*(ptr_u *)(((char *)(v3)) + v6)));
            if ((void *)v7 == a1 || v7->f0x98_32 != 1) goto continue_b9;
            sub_1453588a0(((struct class_1463cda20 *)(v7->f0x48_64)), local_50);
            if (*(uint64_u *)local_50 != v2) goto continue_b9;
            sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)v7)) + 80)), local_50);
            sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_44);
            if (*(uint32_u *)local_50 != local_44) goto continue_b9;
            if (v7->f0xa4_32 != 0) goto continue_b9;
            v8 = (struct s_144c3c670_33 *)v7->f0x8_64;
            v9 = v8->f0x48_64;
            v10 = (struct s_144c3c670_34 *)a1->f0x8_64;
            v11 = v10->f0x48_64;
            if ((uint32_t)strcmp(((void *)((int8_t)v10->f0x57_8 < 0 ? (uint64_t)&v10->f0x48_64 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11))), ((void *)((int8_t)v8->f0x57_8 < 0 ? (uint64_t)&v8->f0x48_64 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9)))) != 0) goto continue_b9;
            v7->f0xa4_32 = a1->f0xa4_32;
            a1->f0xa4_32 = 0;
            a1->f0x98_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350))); return;
        continue_b9:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
        v12 = a1->f0xa4_32;
        sub_14116f130(((struct s_140122ce0_0 *)(*(uint64_u *)&g_14ab7eca0)), v12, 0);
    }
    a1->f0xa4_32 = 0;
    a1->f0x98_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350))); return;
}
