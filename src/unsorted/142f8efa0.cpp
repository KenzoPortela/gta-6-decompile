#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f8efa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/14132ff90.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1418bc7d0.h"
#include "unsorted/142fb0350.h"
#include "unsorted/1440b7190.h"
#include "unsorted/1450d8ed0.h"

int32_t class_1463b4f30::vf23(struct s_140de5aa0_34 *a2)
{
    uint64_t v1, v10;
    struct s_142f8efa0_32 *v2;
    uint8_t v3, v5, v6;
    struct s_14132ff90_0 *v4;
    struct s_142f8efa0_33 *v7;
    uint16_t v8;
    void *v9;
    struct s_142f8efa0_34 *v11;
    uint32_t v12;

    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_142f8efa0_32 *)sub_14134d000(this);
    if (v2 == NULL) {
        if ((this->f0x11_8 & 2) != 0) {
            v3 = 0;
        } else {
            v3 = this->f0x20_8;
        }
    } else {
        v4 = (struct s_14132ff90_0 *)sub_1450da490(v2->f0x9c_32);
        v5 = this->f0x20_8;
        if ((((v4 == NULL) | v5) & 1) != 0) {
            v3 = v5;
        } else {
            v6 = v5 | 1;
            this->f0x20_8 = v6;
            v3 = v6;
        }
        if ((this->f0x11_8 & 2) != 0) {
            v3 = 0;
        } else if (v4 != NULL) goto L_b13;
    }
    if ((v3 & 1) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = (struct s_142f8efa0_33 *)this->f0x28_64;
    if (v7 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_14132ff90_0 *)sub_1450da490(v7->f0x9c_32);
    if (v4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
L_b13:
    if ((uint8_t)sub_14132ff90(v4) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = a2->f0x1e8_16;
    if (v8 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = (void *)a2->f0x1e0_64;
    v10 = 0;
    v1 = 0;
    do {
        v11 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) + v10)));
        if (v11 == NULL) goto continue_b21;
        v12 = v11->f0x8_32;
        if (v12 == 0x66552816) {
            sub_142fb65b0(((struct class_1463b44d8 *)(((char *)((void *)this)) + 9888)), ((struct s_142fa9960_1 *)(v11)), ((struct s_142fb65b0_2 *)(sub_1440b8dc0(((struct s_1440b8dc0_0 *)(v4))))));
        } else if (v12 == 0x702277e0) {
            sub_142fb65b0(((struct class_1463b44d8 *)(((char *)((void *)this)) + 9568)), ((struct s_142fa9960_1 *)(v11)), ((struct s_142fb65b0_2 *)(sub_1418bcb80(v4))));
            this->vt->vf24(this);
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    continue_b21:
        v10 = v10 + 8;
    } while ((uint32_t)v8 << 3 != v10);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
