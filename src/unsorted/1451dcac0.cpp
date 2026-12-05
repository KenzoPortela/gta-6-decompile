#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451dcac0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140127220.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140355ca0.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/141b82100.h"
#include "unsorted/144da31b0.h"

int8_t class_14631efb0::vf6()
{
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520))) != 0) {
        if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568))) != 0) {
            if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616))) != 0) {
                return ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf6();
            }
        }
    }
    return 1;
}

int8_t sub_1451dcb50(struct s_1451dcb50_0 *a1)
{
    struct s_1451dcb50_32 *v1;
    uint8_t v2, v3;
    struct s_144da31b0_0 *v4;
    uint64_t v5, v6;

    v1 = (struct s_1451dcb50_32 *)a1->f0x8_64;
    v2 = 1;
    if (v1 == NULL || a1->f0x1c_32 == 0) {
        return v2;
    }
    v3 = v1->f0x24_8;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_144da31b0_0 *)a1->f0x20_64;
    v5 = (uint64_t)v3 - 1;
    do {
        v6 = sub_144da31b0(v4);
        v2 = v6 == 0;
        if (v6 != 0) {
            return v2;
        }
        v4 = ((struct s_140837590_37 *)(((char *)((void *)v4)) + 8));
        v5 = v5 - 1;
    } while (v5 != -1);
    return v2;
}

int8_t class_14631ed10::vf6()
{
    struct s_1451dcba0_32 *v1;
    struct s_1451dcba0_33 *v2;
    struct s_1451dcba0_34 *v3;

    if ((this->f0xa8d_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_1451dcba0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456)));
    if (v1 != NULL) {
        if ((~v1->f0xfe_8 & 3) != 0) {
            return 1;
        }
    }
    v2 = (struct s_1451dcba0_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8)));
    if (v2 != NULL) {
        if ((~v2->f0xfe_8 & 3) != 0) {
            return 1;
        }
    }
    v3 = (struct s_1451dcba0_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16)));
    if (v3 != NULL) {
        if ((~v3->f0xfe_8 & 3) != 0) {
            return 1;
        }
    }
    return 0;
}
