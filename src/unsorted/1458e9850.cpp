#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e9850.h"
#include "unsorted/140132370.h"
#include "unsorted/140158c60.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/14182d400.h"
#include "unsorted/141c00e70.h"
#include "unsorted/142f791f0.h"
#include "unsorted/145c264f0.h"

void class_1463b4f30::vf112(struct s_140de5aa0_34 *a2, uint64_t a3)
{
    struct s_1458e9850_32 *v1;
    void *v2, *v7, *v10;
    uint8_t v3, v14;
    struct s_1458e9850_34 *v4;
    uint64_t v5, v11;
    uint32_t v6, v8, v13;
    uint16_t v9;
    struct s_1458e9850_33 *v12;
    uint8_t local_58[17];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1458e9850_32 *)this->f0x2238_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x100_8 & 0x20) != 0) {
        this->vt->vf20(this, a2);
    } else if ((uint8_t)sub_14177e870(a2) == 0) {
        this->vt->vf20(this, a2);
    } else {
        this->vt->vf23(this, a2);
        this->vt->vf20(this, a2);
        v2 = ((char *)((void *)this)) + 9568;
        if ((uint8_t)sub_141c00e70(((struct class_1463b44d8 *)(v2))) == 0) {
            if ((uint8_t)sub_141c00e70(((struct class_1463b44d8 *)(((char *)((void *)this)) + 9888))) == 0) goto L_b6;
        }
        v3 = (uint8_t)this->f0x10_32 & 1;
        if (v3 != 0) {
            v4 = (struct s_1458e9850_34 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
            if (v4 != NULL) {
                v5 = v4->f0x150_64;
                if (!((v5 >> 40) & 1)) {
                    v4->f0x150_64 = v5 | 0x10000000000;
                }
            }
        }
        if ((uint8_t)sub_141c00e70(((struct class_1463b44d8 *)(v2))) != 0) {
            v6 = this->f0x2698_64;
            if (((uint8_t)v6 & 8) == 0 || (((uint8_t)a3 ^ 1) | (((uint8_t)v6 & 0x40) == 0)) == 0) {
                if (v3 != (uint8_t)((v6 >> 14) & 1)) {
                    *(ptr_u *)local_58 = v2;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint8_t *)&local_58[16] = (uint8_t)((uint32_t)a3 << 3) + 1;
                    this->sub_145c264f0(((struct s_142fa9710_2 *)(local_58)));
                }
            }
        }
        v7 = ((char *)((void *)this)) + 9888;
        if ((uint8_t)sub_141c00e70(((struct class_1463b44d8 *)(v7))) != 0) {
            v8 = this->f0x27d8_64;
            if (((uint8_t)v8 & 8) == 0 || (((uint8_t)a3 ^ 1) | (((uint8_t)v8 & 0x40) == 0)) == 0) {
                if ((uint8_t)((v8 >> 14) & 1) != (this->f0x10_8 & 1)) {
                    *(ptr_u *)local_58 = v7;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint8_t *)&local_58[16] = (uint8_t)((uint32_t)a3 << 3) + 1;
                    this->sub_145c264f0(((struct s_142fa9710_2 *)(local_58)));
                }
            }
        }
    }
L_b6:
    v9 = a2->f0x1e8_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a2->f0x1e0_64;
    v11 = 0;
    do {
        v12 = ((struct s_142f7b700_33 *)(*(ptr_u *)(((char *)(v10)) + v11)));
        if (v12->f0x8_32 == 0x702277e0) goto continue_b9;
        v13 = v12->f0x138_64;
        if ((v13 & 0x8008) != 0) goto continue_b9;
        if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v12)) + 128))) == 0) goto continue_b9;
        if ((uint8_t)((v13 >> 14) & 1) != (this->f0x10_8 & 1)) {
            v14 = *(uint8_t *)&local_58[16];
            *(ptr_u *)local_58 = v12;
            *(uint64_u *)&local_58[8] = 0;
            *(uint8_t *)&local_58[16] = ((v14 & 0xf0) | (uint8_t)((uint32_t)a3 << 3)) + 1;
            this->sub_145c264f0(((struct s_142fa9710_2 *)(local_58)));
        }
    continue_b9:
        v11 = v11 + 8;
    } while ((uint32_t)v9 << 3 != v11);
    return;
}
