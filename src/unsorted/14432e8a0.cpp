#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432e8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14013fb30.h"
#include "unsorted/1407bd800.h"
#include "unsorted/140c9e9a0.h"
#include "unsorted/14147b610.h"
#include "unsorted/141b79e60.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145126410.h"

float class_1465c4b30::sub_14432e8a0(struct s_140001440_32 *a2, struct s_14147b610_33 *a3, uint64_t a4, uint32_t a5)
{
    float v1, v3;
    uint32_t v2, v6, v8, v9, v18;
    uint16_t v4;
    struct s_14432e8a0_32 *v5, *v11, *v15;
    uint64_t v7, v10, v14;
    int64_t v12, v16;
    void *v13, *v17;
    struct s_14432e8a0_34 *v19;
    uint32_t local_2c;

    v1 = a3->f0x6e08_f32;
    if (v1 >= 0.0f) {
        sub_141b7a040(a3, -1.0f);
        v2 = as_u32(v1);
    } else {
        v3 = a3->f0x166c_f32;
        if (v3 != 0.0f) {
            if (a3->f0x16f0_32 != 0xee717723 || (int8_t)a3->f0x172_8 < 0) {
                return v3;
            }
        } else if (a4 != 0) {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(a4))))), &local_2c, 0x739c90e9);
            v4 = this->f0x60_16;
            if (this->f0x50_8 == 0) {
                if (v4 == 0) goto L_14432ea11;
                v5 = (struct s_14432e8a0_32 *)this->f0x58_64;
                v6 = local_2c;
                v7 = 0;
                while (*(uint32_u *)(((char *)((void *)v5)) + v7) != v6) {
                    v7 = v7 + 56;
                    if ((uint64_t)v4 * 56 == v7) goto L_14432ea11;
                }
                v8 = v6;
            } else {
                if (v4 == 0) goto L_14432ea11;
                v5 = (struct s_14432e8a0_32 *)this->f0x58_64;
                v9 = local_2c;
                v10 = v4;
                v11 = v5;
                v12 = v4;
                do {
                    v10 = v10 >> 1;
                    v13 = ((char *)((void *)v11)) + v10 * 56;
                    if (*(uint32_u *)v13 < v9) {
                        v10 = ~v10 + v12;
                        v11 = ((struct s_140026270_2 *)(((char *)(v13)) + 56));
                    }
                    v12 = v10;
                } while (v12 > 0);
                if ((uint64_t)v11 == (uint64_t)v4 * 56 + (uint64_t)v5 || v11->f0x0_32 != v9) goto L_14432ea11;
                v8 = v9;
            }
            if (v4 != 0) {
                v14 = v4;
                v15 = v5;
                v16 = v4;
                do {
                    v14 = v14 >> 1;
                    v17 = ((char *)((void *)v15)) + v14 * 56;
                    if (*(uint32_u *)v17 < v8) {
                        v14 = ~v14 + v16;
                        v15 = ((struct s_140026270_2 *)(((char *)(v17)) + 56));
                    }
                    v16 = v14;
                } while (v16 > 0);
                if ((uint64_t)v15 != (uint64_t)v5 + (uint64_t)v4 * 56 && v15->f0x0_32 == v8) {
                    return as_f32(v15->f0x8_32);
                }
            }
        }
    L_14432ea11:
        v18 = a2->f0x9c_32;
        v19 = (struct s_14432e8a0_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v18) + 1640))), 267);
        if (v19 != NULL) {
            if ((uint8_t)sub_1407bdfb0(v19->f0x248_32) != 0) {
                return 0.0f;
            }
        }
        if ((*(uint8_t *)(((char *)(sub_144f12500(v18))) + 532) & 0x40) != 0) {
            return 0.0f;
        }
        if (this->f0x6a_8 == 1) {
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)a3)) + 8144))) != 0) {
                return as_f32(a5);
            }
        }
        v2 = 0x3e800000;
    }
    return as_f32(v2);
}
