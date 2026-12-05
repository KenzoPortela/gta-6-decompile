#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412950a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140072c40.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140f9cb00.h"
#include "unsorted/141295200.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14524fbe0.h"

int32_t class_1466a92e0::vf28()
{
    struct s_1412950a0_32 *v1;
    struct s_1412950a0_33 *v2;
    struct s_1412950a0_34 *v3;
    uint32_t v4, v8;
    uint64_t v5;
    struct s_1412950a0_35 *v6;
    uint16_t v7;
    bool v9;
    void *v10;
    uint128_t local_38;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1412950a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = (struct s_1412950a0_33 *)sub_144da0df0(v1->f0x9c_32);
    v2->f0x14_32 = v2->f0x14_32 & 0xffffffef;
    sub_1451ba470(v2);
    sub_140271460(((struct class_1465435f0 *)(v2)), 1);
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 1);
    sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    this->f0x3e8_64 = 0xffffffffffffffff;
    v3 = (struct s_1412950a0_34 *)sub_144e24670(v1->f0x9c_32);
    if (v3 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_140072c40(((char *)((void *)v3)) + 4288, 5.0f) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v4 = v3->f0x125c_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff || (uint32_t)v5 > 4799) {
        sub_144ecf9b0();
        return 0;
    }
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
    if (v6 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v4 >> 16;
    v9 = v6->f0x48_16 != 0;
    if (v8 < v7 && ((v7 != 0) | v9) != 0) {
        v10 = (void *)v6->f0x0_64;
        if (v10 != NULL) {
            if ((uint8_t)VCALL(v1, 107)(v1, v9, v7)   != 0) {
                local_38 = *(uint128_u *)(((char *)(v10)) + (uint64_t)v8 * 52);
                sub_141295200(((struct s_14002cd70_0 *)(v1->f0x38_64)), ((struct s_14005c700_1 *)(&local_38)), ((char *)((void *)this)) + 1000);
            }
        }
    }
    sub_144ecf9b0();
    return 0;
}
