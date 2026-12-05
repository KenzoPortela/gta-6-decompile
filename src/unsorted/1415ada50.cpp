#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415ada50.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140f609d0.h"
#include "unsorted/1415adb50.h"

void class_1465b6020::vf11()
{
    struct s_1415ada50_33 *v1, *v7;
    struct s_1415ada50_32 *v2, *v4, *v5, *v8;
    uint64_t v3, v6, v9;

    if (this->f0x928_64 == 0) {
        return;
    }
    v1 = (struct s_1415ada50_33 *)this->f0x918_64;
    if (v1 != NULL) {
        v2 = (struct s_1415ada50_32 *)this->f0x910_64;
        if (v2 == NULL) {
            VCALL(v1, 0)(v1, 1);
        } else if ((uint8_t)sub_140f609d0(((struct s_14031ef90_34 *)(v2->f0x190_64)), v1) != 0) {
            v3 = sub_1415adb50(v1);
            v4 = (struct s_1415ada50_32 *)this->f0x910_64;
            if (v4 != NULL) {
                v5 = (struct s_1415ada50_32 *)v4->f0x190_64;
                if (v5 != NULL) {
                    v6 = VCALL(v5, 4)(v5);
                    v7 = (struct s_1415ada50_33 *)this->f0x918_64;
                    if (((uint8_t)v3 | (v7 == NULL) | ((uint8_t)v6 ^ 1)) == 0) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
            }
        } else {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v8 = (struct s_1415ada50_32 *)this->f0x910_64;
    if (v8 == NULL) {
        return;
    }
    if (this->f0xc2a_8 == 1) {
        v9 = VCALL(v8, 1)(v8, 0x1f13c983);
        v8 = (struct s_1415ada50_32 *)this->f0x910_64;
        if ((uint8_t)v9 != 0) {
            v8->f0xc4_8 = v8->f0xc4_8 | 0xc;
        }
    }
    sub_1415adb50(v8);
    return;
}
