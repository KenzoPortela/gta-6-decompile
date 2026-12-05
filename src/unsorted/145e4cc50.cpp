#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4cc50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1403693c0.h"
#include "unsorted/140369600.h"
#include "unsorted/14067fcb0.h"
#include "unsorted/141980370.h"
#include "unsorted/1424b7470.h"
#include "unsorted/1444150b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/14526d8a0.h"

int8_t class_14660c830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4cc50_32 *v1;
    struct s_141980370_0 *v2;
    uint64_t v3, v9, v12, v13;
    uint32_t v4;
    struct s_145e4cc50_33 *v5;
    struct s_145e4cc50_34 *v6;
    int32_t v7;
    void *v8;
    struct s_145e4cc50_35 *v10;
    uint16_t v11;
    uint64_t local_40;

    v1 = (struct s_145e4cc50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141980370_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_141980370(v2)));
        if (v3 != 0) {
            if (*(float_u *)v3 > 0.0f) {
                return 1;
            }
        }
    }
    if (this->f0x14_8 != 1) {
        return 0;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_145e4cc50_33 *)sub_144da10f0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(((struct s_14019bd30_0 *)(v5->f0x650_64)), 114) == 0) {
        return 0;
    }
    v6 = (struct s_145e4cc50_34 *)sub_144fbf8e0(v4);
    if (v6 == NULL) {
        return 0;
    }
    if ((v6->f0x10_8 & 1) == 0) {
        return 0;
    }
    v7 = v6->f0x1c_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = (void *)v6->f0x20_64;
    v9 = 0;
    do {
        v10 = ((struct class_146400770 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
        if (v10 == NULL) goto continue_b21;
        v11 = v10->f0xfc_32;
        if (((uint8_t)v11 & 1) == 0) {
            if (!((v11 >> 8) & 1)) goto continue_b21;
            if ((uint8_t)sub_14526dfb0(v10) == 0) goto continue_b21;
        }
        sub_1403693c0(((struct s_1403693c0_0 *)(v10->f0x18_64)), v10->f0xc0_32, &local_40);
        v12 = local_40;
        if (v12 == 0) goto continue_b21;
        v13 = ((uint64_t)(sub_1424b7470(v12)));
        if (v13 == 0) goto continue_b21;
        if (*(float_u *)v13 > 0.0f) {
            return 1;
        }
    continue_b21:
        v9 = v9 + 1;
    } while ((uint64_t)v7 != v9);
    return 0;
}
