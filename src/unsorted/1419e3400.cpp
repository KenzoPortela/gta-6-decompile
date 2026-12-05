#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e3400.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14130ca10.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1419e3800.h"
#include "unsorted/1434f0420.h"
#include "unsorted/1434f0630.h"
#include "unsorted/1434f0810.h"
#include "unsorted/1434f0a30.h"
#include "unsorted/1434f0e00.h"
#include "unsorted/1434f0fc0.h"
#include "unsorted/1434f11c0.h"
#include "unsorted/1434f13b0.h"
#include "unsorted/1434f15e0.h"
#include "unsorted/1434f17d0.h"
#include "unsorted/1434f19d0.h"
#include "unsorted/1434f1be0.h"
#include "unsorted/1434f1df0.h"
#include "unsorted/1434f21c0.h"
#include "unsorted/1434f23d0.h"
#include "unsorted/1434f2510.h"
#include "unsorted/1434f27b0.h"
#include "unsorted/1434f29c0.h"
#include "unsorted/1434f2b90.h"
#include "unsorted/1434f2de0.h"
#include "unsorted/145800c80.h"
#include "unsorted/14589adb0.h"

uint64_t class_146414ec0::vf4()
{
    uint32_t v1, v10;
    struct s_1419e3400_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v11;
    struct s_1419e3400_33 *v9;

    v1 = this->f0x128_32;
    if (v1 == 2) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((struct class_146414ec0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor(((struct s_1412617e0_1 *)(this->f0x148_64)));
                goto L_b8;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    v10 = v1 - 3;
    if (v10 > 43) {
        return 0;
    }
    switch ((uint64_t)v10) {
    case 0:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_4(((struct s_140150c90_32 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 1:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_2(((struct s_1411f3b50_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 2:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_21(((struct s_145800d60_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 3: case 6: case 10: case 12: case 15: case 16: case 19: case 20: case 21: case 23: case 24: case 26: case 28: case 29: case 30: case 32: case 36: case 37: case 38: case 39: case 40: case 41:
        return 0;
    case 4:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_5(((struct s_1418bdee0_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 5:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_14(((struct s_141322550_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 7:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_7(((struct s_1434f0fc0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 8:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_6(((struct s_140f21460_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 9:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_22(((struct s_14589af30_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 11:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_12(((struct s_1434f19d0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 13:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_13(((struct s_1434f1be0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 14: case 22:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_16(this->f0x128_32);
            goto L_b8;
        }
        break;
    case 17:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_11(((struct s_1434f17d0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 18:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_3(((struct s_1419b07c0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 25:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_15(((struct s_1405e4a60_37 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 27:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_19(((struct s_140445540_32 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 31:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_8(((struct s_1434f11c0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 33:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_10(((struct s_140f21460_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 34:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_18(((struct s_1434f27b0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 35:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_20(((struct s_1434f2b90_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 42:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_9(((struct s_1434f13b0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 43:
        v9 = (struct s_1419e3400_33 *)sub_14130ca10();
        if (v9 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v9))->ctor_17(((struct s_141263ce0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    default:
        __unreachable();
    }
    v9 = NULL;
L_b8:
    v11 = (void *)this->f0x1e8_64;
    if (v11 != NULL) {
        sub_1434f2de0(v9, ((struct s_1401774e0_36 *)(VCALL(v11, 4)(v11))));
    }
    v9->f0x1f4_8 = this->f0x1f4_8;
    v9->f0x1f0_32 = this->f0x1f0_32;
    return (uint64_t)v9;
}
