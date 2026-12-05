#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb1270.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/1410a30f0.h"
#include "unsorted/142adb060.h"
#include "unsorted/144fc2180.h"

struct class_1463245b0 *class_1463245b0::ctor(void *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    uint32_t v3;
    void *v4;
    uint8_t local_38[16];

    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_3(0);
    this->vt = ((struct class_1463245b0_vtbl *)((void *)&g_1463245b0));
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_16 = 0;
    if (a2 == NULL) {
        this->f0x3a_8 = 0;
    } else {
        v1 = strlen(a2);
        v2 = (uint32_t)v1 < 511 ? (int64_t)(int32_t)v1 : 511;
        memcpy(((char *)((void *)this)) + 58, a2, v2);
        *(uint8_t *)(((char *)((void *)this)) + v2 + 58) = 0;
        this->f0x38_16 = v2;
        if (v1 << 32 == 0) {
            return this;
        }
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)((void *)this)) + v2 + 57) != 47) goto continue_b5;
            if (v3 == 1) {
                v4 = ((char *)((void *)this)) + 58 + (uint32_t)v2;
                v5 = strlen(v4);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), v4, (uint32_t)v5);
                v6 = *(uint64_u *)local_38;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb),   &v7);
                this->f0x28_32 = v7;
                sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
                return this;
            }
            v3 = 1;
        continue_b5:
            if (v2 > 1) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    return this;
}
