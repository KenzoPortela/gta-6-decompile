#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bcfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1407cae10.h"
#include "unsorted/1414eda20.h"
#include "unsorted/141884160.h"
#include "unsorted/141884260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144eda0b0.h"

void class_1465d0960::vf6()
{
    struct s_1420bcfb0_32 *v1;
    struct s_1420bcfb0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_1420bcfb0_34 *v6;
    struct s_1420bcfb0_35 *v7;
    struct s_141884260_0 *v8;
    struct s_1420bcfb0_36 *v9;

    v1 = (struct s_1420bcfb0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1420bcfb0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b14;
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = ((struct s_141884160_38 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                if (v6 == NULL) goto continue_b13;
                if ((uint8_t)VCALL(v6, 0)(v6, 0xb29ebe07)   != 0) {
                    v6->f0x38_32 = 0;
                    goto L_b7;
                }
            continue_b13:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b14:
            v2 = (struct s_1420bcfb0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b7:
    v7 = (struct s_1420bcfb0_35 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141884260_0 *)sub_144eda700(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1420bcfb0_36 *)this->f0x8_64;
    if (v9->f0x1e_8 == 1) {
        sub_1414eda50(v8, 0, v9->f0x18_32);
    }
    if (v9->f0x1f_8 == 1) {
        sub_141884260(v8, 0, v9->f0x18_32); return;
    }
    return;
}
