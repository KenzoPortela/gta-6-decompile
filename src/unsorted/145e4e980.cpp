#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4e980.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1420dd070.h"
#include "unsorted/1444202d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451e6790.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/1452f7180.h"

int8_t class_146607190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4e980_32 *v1;
    struct s_145e4e980_33 *v2;
    struct s_145e4e980_34 *v3;
    int32_t v4;
    uint64_t v5;
    void *v6;
    uint32_t v7, v8, v9, v12, v13, v15;
    struct s_145e4e980_35 *v10;
    struct s_145e4e980_36 *v11;
    uint8_t v14;

    v1 = (struct s_145e4e980_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4e980_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e4e980_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x370_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = ((char *)((void *)v3)) + v5;
        if (*(uint8_t *)(((char *)(v6)) + 80) != 1) goto continue_145e4e9f8;
        v7 = this->f0x3c_32;
        if (v7 == 0) {
            v8 = *(uint32_u *)(((char *)(v6)) + 28);
        } else {
            v9 = *(uint32_u *)(((char *)(v6)) + 28);
            if ((uint32_t)sub_1452f70d0(*(uint32_u *)(((char *)(v6)) + 24), v9, 0, 0) != v7) goto continue_145e4e9f8;
            v8 = v9;
        }
        v10 = (struct s_145e4e980_35 *)sub_1452f7180(v8);
        if (v10 == NULL) goto continue_145e4e9f8;
        v11 = (struct s_145e4e980_36 *)v10->f0x10_64;
        v12 = this->f0x14_32;
        v13 = v11->f0x348_32;
        if ((this->f0x38_8 & 1) == 0) {
            v14 = 1;
            if ((v12 & v13) != 0 || (v11->f0x34c_32 & this->f0x18_32) != 0 || (v11->f0x350_32 & this->f0x1c_32) != 0 || (v11->f0x354_32 & this->f0x20_32) != 0 || (v11->f0x358_32 & this->f0x24_32) != 0 || (v11->f0x35c_32 & this->f0x28_32) != 0 || (v11->f0x360_32 & this->f0x2c_32) != 0 || (v11->f0x364_32 & this->f0x30_32) != 0) {
                return v14;
            }
            if ((v11->f0x368_32 & this->f0x34_32) != 0) {
                return v14;
            }
        } else {
            if ((~v13 & v12) != 0 || (~v11->f0x34c_32 & this->f0x18_32) != 0 || (~v11->f0x350_32 & this->f0x1c_32) != 0 || (~v11->f0x354_32 & this->f0x20_32) != 0 || (~v11->f0x358_32 & this->f0x24_32) != 0 || (~v11->f0x35c_32 & this->f0x28_32) != 0 || (~v11->f0x360_32 & this->f0x2c_32) != 0 || (~v11->f0x364_32 & this->f0x30_32) != 0) goto continue_145e4e9f8;
            v15 = ~v11->f0x368_32 & this->f0x34_32;
            if (v15 == 0) {
                return 1;
            }
        }
    continue_145e4e9f8:
        v5 = v5 + 88;
    } while ((uint64_t)((int64_t)v4 * 88) != v5);
    return 0;
}
