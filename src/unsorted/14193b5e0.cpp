#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193b5e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/140d11850.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/1452a2440.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void class_1466ca950::vf30()
{
    struct s_140482540_0 *v1, *v2;
    struct s_14193b5e0_32 *v3;
    uint16_t v4;
    uint64_t v5;

    v1 = (struct s_140482540_0 *)this->f0x6e8_64;
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_140482540_0 *)this->f0x6e8_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 1768);
        }
        this->f0x6e8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        sub_140482540(v1);
    }
    if (this->f0x138_64 != 0) {
        v3 = (struct s_14193b5e0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 288)));
        if (v3 != NULL) {
            v4 = this->f0x130_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(this->f0x128_64 + (v5 << 2)), this->f0x138_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    this->f0x130_16 = 0;
    this->f0x140_64 = 0;
    sub_14193b6e0(this);
    sub_1452a2440(((char *)((void *)this)) + 1440);
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}

void sub_14193b6e0(struct class_1466ca950 *a1)
{
    uint64_t v1, v6;
    void *v2, *v3;
    struct s_14193b6e0_32 *v4;
    uint16_t v5;

    v1 = 328;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        v3 = ((char *)(v2)) + 24;
        if (*(uint64_u *)v3 == 0) goto continue_b2;
        v4 = (struct s_14193b6e0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 == NULL) goto continue_b2;
        v5 = *(uint16_u *)(((char *)(v2)) + 16);
        if (v5 == 0) goto continue_b2;
        v6 = 0;
        do {
            sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + 8) + (v6 << 2)), *(uint64_u *)v3);
            v6 = v6 + 1;
        } while (v5 != v6);
    continue_b2:
        *(uint16_u *)(((char *)(v2)) + 16) = 0;
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v2)) + 32)), 0);
        v1 = v1 + 48;
    } while (v1 != 1240);
    return;
}
