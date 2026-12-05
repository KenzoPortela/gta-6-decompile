#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2c080.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140057970.h"
#include "unsorted/140066af0.h"
#include "unsorted/140076f40.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140551300.h"
#include "unsorted/140aa56b0.h"
#include "unsorted/1413e6540.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/1418fd3f0.h"
#include "unsorted/144765d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"

void class_1466736f0::vf145()
{
    struct s_141c2c080_32 *v1;
    struct s_140aa5ab0_0 *v2;
    void *v3, *v11, *v18;
    struct s_141c2c080_33 *v4;
    uint16_t v5, v10, v13;
    uint64_t v6, v7, v8, v15, v17, v20;
    struct s_14542dfb0_0 *v9;
    uint32_t v12, v19;
    struct s_141c2c080_34 *v14, *v16;
    struct class_1463c0040 *v21;
    uint8_t local_90[8];
    uint8_t local_88[76];

    v1 = (struct s_141c2c080_32 *)this->f0x10_64;
    v2 = (struct s_140aa5ab0_0 *)sub_144e591d0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140aa5ab0(v2, 0x4e20);
    }
    v3 = ((char *)((void *)this)) + 1184;
    if (this->f0x4b8_64 != 0) {
        v4 = (struct s_141c2c080_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v4 != NULL) {
            v5 = this->f0x4b0_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(this->f0x4a8_64 + (v6 << 2)), this->f0x4b8_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    this->f0x4b0_16 = 0;
    this->f0x4c0_64 = (uint64_t)v1;
    this->f0x4b8_64 = (uint64_t)this + 256;
    if (this->f0x4b2_16 == 0) {
        v7 = this->f0x4a8_64;
        v8 = sub_144d9c140(4, 4);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x4b2_16 = 1;
        this->f0x4a8_64 = v8;
        if (this->f0x4b8_64 == 0) goto L_b13;
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
    if (v9 != NULL) {
        v10 = this->f0x4b0_16;
        v11 = (void *)this->f0x4a8_64;
        this->f0x4b0_16 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 79;
        sub_1453b9a10(v9, 79, this->f0x4b8_64);
    }
L_b13:
    if ((this->f0x130_8 & 0x20) != 0) {
        if (this->f0x4c8_64 == 0) {
            this->vt->vf147(this, local_90);
            v12 = *(uint32_u *)local_90;
            if (v12 != 0) {
                v13 = *(uint16_u *)&g_14ab72ec0;
                if (v13 != 0) {
                    v14 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
                    v15 = v13;
                    v16 = v14;
                    do {
                        v17 = v15 >> 1;
                        v18 = ((char *)((void *)v16)) + (v17 << 4);
                        v19 = *(uint32_u *)v18;
                        v15 = v19 >= v12 ? v17 : ~v17 + v15;
                        v16 = (struct s_141c2c080_34 *)(v19 < v12 ? (uint64_t)v18 + 16 : (uint64_t)v16);
                    } while ((int64_t)v15 > 0);
                    if ((uint64_t)v16 != (uint64_t)v14 + ((uint32_t)v13 << 4) && v16->f0x0_32 == v12) {
                        v20 = v16->f0x8_64;
                        if (v20 != 0) {
                            *(uint64_u *)local_88 = 0;
                            *(uint32_u *)&local_88[8] = 0;
                            *(uint128_u *)&local_88[24] = 0;
                            *(uint128_u *)&local_88[36] = 0;
                            *(uint64_u *)&local_88[52] = 0x7ffffffff;
                            *(uint32_u *)&local_88[60] = 256;
                            *(uint8_t *)&local_88[64] = 1;
                            *(uint64_u *)&local_88[68] = 0xbf800000;
                            *(uint64_u *)&local_88[16] = v20;
                            v21 = (struct class_1463c0040 *)sub_144f97130(1664);
                            ((struct class_1463c0040 *)(v21))->ctor(v1, ((struct s_1413e6540_2 *)(local_88)));
                            this->f0x4c8_64 = (uint64_t)v21;
                            ((struct class_1463c0040 *)(v21))->sub_1413e6870(v1, 0);
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_88 = local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_144766db0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_90 = v1;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return;
}
