#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14176b400.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14050cb50.h"
#include "unsorted/1438b7ef0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144faa920.h"

void class_146519440::vf31()
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if ((uint8_t)sub_14176b440(this) != 0) {
        sub_14176b4a0(this);
    }
    if (this->f0x344_32 != 0) {
        sub_140255b70();
    }
    sub_144ecf9b0(); return;
}

int8_t sub_14176b440(struct class_146519440 *a1)
{
    struct s_14176b440_32 *v1;
    struct s_14176b440_33 *v2;
    uint64_t v3;

    v1 = (struct s_14176b440_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14176b440_33 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_14176b490(((struct s_140001830_35 *)(v2->f0x160_64)), ((char *)((void *)a1)) + 448);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14176b490(struct s_14176b490_0 *a1, void *a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x10_64 == (uint64_t)a2;
}

void sub_14176b4a0(struct class_146519440 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1->f0x371_8 == 0) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        a1->f0x371_8 = 1;
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1438b8350;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}
