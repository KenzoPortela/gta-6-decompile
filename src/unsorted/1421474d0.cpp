#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421474d0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140a21470.h"
#include "unsorted/144c5ac90.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"

void class_1467071a0::vf44(struct s_1421474d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v15;
    uint32_t v7, v13;
    void *v8, *v10, *v14, *v18;
    struct s_1421474d0_32 *v11;
    uint8_t v12;
    struct s_1421474d0_35 *v16;
    struct s_1421474d0_37 *v17;
    struct s_1421474d0_38 *v19;
    struct s_1421474d0_34 *v20;
    uint64_t local_48;
    uint64_t local_40;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 0x8000);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    v7 = this->f0x994_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x998_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v8)) + v9);
            VCALL(v10, 5)(v10);
            sub_140a22220(v10, ((struct class_146703960 *)(this)));
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    }
    v11 = (struct s_1421474d0_32 *)a2->f0x8_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x158_8 & 1;
    }
    v13 = this->f0x9a4_32;
    if (v13 != 0) {
        v14 = (void *)this->f0x9a8_64;
        v15 = 0;
        for (;;) {
            v16 = ((struct s_1421474d0_35 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            VCALL(v16, 5)(v16);
            sub_140a22220(v16, ((struct class_146703960 *)(this)));
            v17 = ((struct s_14007c4d0_32 *)(*(ptr_u *)(v16->f0x8_64 + 40)));
            if (v17 != NULL && v17->f0x0_32 != 0 && v17->f0x4_32 != 0 && v17->f0x8_32 != 0 && v17->f0xc_32 != 0) {
                this->f0x9d4_8 = this->f0x9d4_8 | 8;
                if (v12 != 0) {
                    this->f0x80_8 = this->f0x80_8 | 0x80;
                }
            }
            v15 = v15 + 8;
            if ((uint64_t)v13 << 3 == v15) break;
        }
    }
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
    v18 = *(ptr_u *)(this->f0x8_64 + 200);
    if (v18 != NULL && *(uint32_u *)v18 != 0) {
        v19 = (struct s_1421474d0_38 *)local_48;
        if (v19 != NULL) {
            if ((uint8_t)sub_144c5aff0(((void *)(v19->f0x8_64))) != 0) {
                this->f0x9d4_8 = this->f0x9d4_8 | 4;
                v19->f0x9d4_8 = v19->f0x9d4_8 | 2;
            }
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    v20 = (struct s_1421474d0_34 *)local_40;
    if (v20 != NULL) {
        if ((uint8_t)VCALL(v20, 17)(v20)   != 0) {
            v20->f0x39f_8 = 1;
        }
    }
    return;
}
