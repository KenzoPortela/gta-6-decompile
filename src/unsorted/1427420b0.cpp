#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427420b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400fc330.h"
#include "unsorted/1426788f0.h"
#include "unsorted/1444560b0.h"
#include "unsorted/144e525d0.h"

struct s_1402c5990_0 *class_1462e68f0::vf35(struct s_1402c5990_0 *a2, uint32_t a3, struct s_14002cd70_0 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1427420b0_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1444560b0_0 *v6;
    uint8_t local_48[8];

    v1 = a5;
    v2 = (struct s_1427420b0_32 *)sub_144e525d0(this->f0x9c_32);
    if (((v2 == NULL) | v1) == 0 && v2->f0x92_8 == 1) {
        v3 = v2->f0x1c_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x20_64;
            v5 = 0;
            do {
                v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_u *)(((char *)(v4)) + v5)));
                if (v6 != NULL) {
                    sub_1444560b0(v6, a2, a3);
                    if (a2->f0x0_32 != 0) {
                        return a2;
                    }
                }
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        }
    }
    if (a4 == NULL) {
        a4 = (struct s_1444560b0_0 *)this->f0x38_64;
        if (a4 == NULL) {
            v7 = 0xffffffff00000000;
            a2->f0x0_64 = v7;
            return a2;
        }
    }
    sub_1444560b0(a4, ((struct s_1402c5990_0 *)(local_48)), a3);
    if (*(uint32_u *)local_48 == 0) {
        v7 = 0xffffffff00000000;
        a2->f0x0_64 = v7;
        return a2;
    }
    v7 = *(uint64_u *)local_48;
    a2->f0x0_64 = v7;
    return a2;
}
