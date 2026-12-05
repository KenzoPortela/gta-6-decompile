#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f623d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7b40.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7b70.h"
#include "unsorted/1400c7bb0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144f626a0.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/145647140.h"

void class_146401e50::vf26(struct s_144f623d0_1 *a2)
{
    uint32_t v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v6, *v8, *v14;
    uint64_t v4, v7, v9, v10, v13;
    struct s_144f62a80_2 *v5;
    struct s_1400ca9a0_1 *v11;
    uint8_t v12;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 == 2) {
        if ((uint8_t)sub_1400c7ff0(this) == 0) {
            return;
        }
        *(uint64_u *)&local_3b78[15184] = 0;
        v2 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2, 0);
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184]))) == 0) {
            sub_140026c90(((void *)(*(uint64_u *)&local_3b78[15184])));
        } else {
            sub_1400c7b40(this);
        }
        this->f0x391_8 = 0;
    } else {
        if (v1 != 4) {
            return;
        }
        if ((uint8_t)sub_1400c7b70(this) == 0) {
            return;
        }
        v4 = *(uint8_t *)&g_14a952378;
        v5 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        *(uint64_u *)&local_3b78[15184] = 0;
        v6 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + v4 + 192) << 3) + 16) + 32)), v5, 0);
        v7 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184])))));
        v8 = *(ptr_u *)&local_3b78[15184];
        if ((uint8_t)v7 == 0) {
            sub_140026c90(v8);
        } else {
            v9 = VCALL(v8, 1)(v8);
            sub_1400c82f0(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 == 2));
            sub_1400cb1a0(this);
        }
        v10 = sub_1400c7bb0(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])));
        v11 = ((struct class_146696f80 *)(*(ptr_u *)&local_3b78[15184]));
        if ((uint8_t)v10 != 0) {
            sub_1400e6ce0(this, v11);
            v12 = 2;
        } else {
            v13 = sub_1400ca760(this, v11);
            if ((uint8_t)v13 == 0) goto L_b7;
            v12 = 1;
        }
        this->f0x36c_32 = 0xbf800000;
        this->f0x61_8 = v12;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    L_b7:
        this->f0x392_8 = 0;
    }
    v14 = *(ptr_u *)&local_3b78[15184];
    if (v14 == NULL) {
        return;
    }
    VCALL(v14, 0)(v14, 0);
    return;
}
