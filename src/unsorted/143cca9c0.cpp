#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cca9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140064010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14076cd50.h"
#include "unsorted/140901c60.h"
#include "unsorted/140da58e0.h"
#include "unsorted/141a3a160.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

uint64_t sub_143cca9c0(struct s_143cca9c0_0 *a1, uint64_t a2)
{
    struct s_143cca9c0_32 *v1;
    uint64_t v2;
    struct s_143cca9c0_33 *v3;
    struct s_143cca9c0_34 *v4;

    v1 = (struct s_143cca9c0_32 *)a1->f0x0_64;
    v2 = sub_14076ce20(v1->f0x8_64, (a2 & 0xffffffffffffff00) | v1->f0x1333_8, 1);
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_143cca9c0_33 *)a1->f0x8_64;
        v4 = (struct s_143cca9c0_34 *)sub_1450f21c0(v3->f0x9c_32);
        if (v4 != NULL) {
            v2 = sub_144ead4e0(v4->f0x8_64, v4->f0x28_64);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
        return ((struct class_1462f7170 *)((struct class_1462f7170 *)v3))->vf48(sub_1409112e0(v3));
    }
    return v2;
}
