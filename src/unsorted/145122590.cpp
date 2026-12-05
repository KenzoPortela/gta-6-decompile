#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145122590.h"
#include "unsorted/140007340.h"
#include "unsorted/140014c20.h"
#include "unsorted/142110a30.h"
#include "unsorted/144ea3070.h"

void class_1466792b0::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v12;
    uint8_t v2, v5, v8, v13, v15;
    struct s_145122590_32 *v3, *v9, *v14;
    struct s_145122590_33 *v4;
    uint64_t v6, v10, v16;
    void *v7, *v11, *v17;

    v1 = a2->f0x8_32;
    if (v1 == 0x10004) {
        v2 = this->f0x28_8;
        if ((v2 & 0xb) != 0) {
            if ((v2 & 1) != 0) {
                return;
            }
            v3 = (struct s_145122590_32 *)this->f0x8_64;
            v4 = (struct s_145122590_33 *)v3->f0x28_64;
            v5 = v4->f0x18_8;
            if ((v2 & 2) != 0) {
                v4->f0x18_8 = v5 & 0xfd;
            }
            v6 = 72;
            do {
                v7 = ((char *)((void *)this)) + v6;
                ((fn_t)*(uint64_u *)(((char *)(v7)) - 16))(v4, v3, *(uint32_u *)v7, *(uint64_u *)(((char *)(v7)) - 8), (v2 & 8) == 0 ? (uint32_t)((v2 >> 2) & 1) : 2);
                v6 = v6 + 24;
            } while (v6 != 744);
            v8 = v5;
        } else {
            v9 = (struct s_145122590_32 *)this->f0x8_64;
            v4 = (struct s_145122590_33 *)v9->f0x28_64;
            v8 = v4->f0x18_8;
            v10 = 72;
            do {
                v11 = ((char *)((void *)this)) + v10;
                ((fn_t)*(uint64_u *)(((char *)(v11)) - 16))(v4, v9, *(uint32_u *)v11, *(uint64_u *)(((char *)(v11)) - 8), (v2 >> 2) & 1);
                v10 = v10 + 24;
            } while (v10 != 744);
        }
    } else {
        v12 = v1 + 0xff000000;
        if (v12 <= 4) {
            switch ((uint64_t)v12) {
            case 0: case 4:
                sub_144ea36a0(((struct class_146675d60 *)(this))); return;
            case 1:
                this->f0x28_8 = this->f0x28_8 | 4;
                return;
            case 2:
                return;
            case 3:
                this->f0x28_8 = this->f0x28_8 | 8;
                return;
            default:
                __unreachable();
            }
        }
        if (v1 != 0x10003) {
            return;
        }
        v13 = this->f0x28_8;
        if ((v13 & 1) == 0) {
            return;
        }
        v14 = (struct s_145122590_32 *)this->f0x8_64;
        v4 = (struct s_145122590_33 *)v14->f0x28_64;
        v15 = v4->f0x18_8;
        if ((v13 & 2) != 0) {
            v4->f0x18_8 = v15 & 0xfd;
        }
        v16 = 72;
        do {
            v17 = ((char *)((void *)this)) + v16;
            ((fn_t)*(uint64_u *)(((char *)(v17)) - 16))(v4, v14, *(uint32_u *)v17, *(uint64_u *)(((char *)(v17)) - 8), (v13 & 8) == 0 ? (uint32_t)((v13 >> 2) & 1) : 2);
            v16 = v16 + 24;
        } while (v16 != 744);
        v8 = v15;
    }
    this->f0x28_8 = this->f0x28_8 & 0xfd;
    v4->f0x18_8 = v8;
    return;
}
