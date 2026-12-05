#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14477f2d0.h"
#include "unsorted/140007340.h"
#include "unsorted/140014c20.h"
#include "unsorted/14477f2a0.h"
#include "unsorted/144ea3070.h"

void class_146679310::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v2;
    uint8_t v3, v6, v9, v10, v12;
    struct s_14477f2d0_32 *v4, *v11;
    struct s_14477f2d0_33 *v5;
    uint64_t v7, v13;
    void *v8, *v14;

    v1 = a2->f0x8_32;
    v2 = v1 + 0xff000000;
    if (v2 > 4) {
        if (v1 == 0x10003) {
            v3 = this->f0x28_8;
            if ((v3 & 1) == 0) {
                return;
            }
            v4 = (struct s_14477f2d0_32 *)this->f0x8_64;
            v5 = (struct s_14477f2d0_33 *)v4->f0x28_64;
            v6 = v5->f0x18_8;
            if ((v3 & 2) != 0) {
                v5->f0x18_8 = v6 & 0xfd;
            }
            v7 = 72;
            do {
                v8 = ((char *)((void *)this)) + v7;
                ((fn_t)*(uint64_u *)(((char *)(v8)) - 16))(v5, v4, *(uint32_u *)v8, *(uint64_u *)(((char *)(v8)) - 8), (v3 & 8) == 0 ? (uint32_t)((v3 >> 2) & 1) : 2);
                v7 = v7 + 24;
            } while (v7 != 792);
            v9 = v6;
        } else {
            if (v1 != 0x10004) {
                return;
            }
            v10 = this->f0x28_8;
            if ((v10 & 1) != 0) {
                return;
            }
            v11 = (struct s_14477f2d0_32 *)this->f0x8_64;
            v5 = (struct s_14477f2d0_33 *)v11->f0x28_64;
            v12 = v5->f0x18_8;
            if ((v10 & 2) != 0) {
                v5->f0x18_8 = v12 & 0xfd;
            }
            v13 = 72;
            do {
                v14 = ((char *)((void *)this)) + v13;
                ((fn_t)*(uint64_u *)(((char *)(v14)) - 16))(v5, v11, *(uint32_u *)v14, *(uint64_u *)(((char *)(v14)) - 8), (v10 & 8) == 0 ? (uint32_t)((v10 >> 2) & 1) : 2);
                v13 = v13 + 24;
            } while (v13 != 792);
            v9 = v12;
        }
        this->f0x28_8 = this->f0x28_8 & 0xfd;
        v5->f0x18_8 = v9;
    } else {
        switch ((uint64_t)v2) {
        case 0: case 4:
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        case 1:
            this->f0x28_8 = this->f0x28_8 | 4;
            break;
        case 2:
            break;
        case 3:
            this->f0x28_8 = this->f0x28_8 | 8;
            break;
        default:
            __unreachable();
        }
    }
    return;
}
