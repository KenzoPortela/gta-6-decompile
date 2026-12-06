#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207e4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"

int8_t class_146534580::vf4()
{
    struct s_14207e4b0_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    struct s_14207e4b0_33 *v5;
    uint64_t v6, v8;
    void *v7;

    v1 = (struct s_14207e4b0_32 *)this->vt->vf8(this);
    if (v1 == NULL) {
        v2 = 0;
        v3 = __clobbered_rcx;
    } else {
        v4 = v1->f0x9c_32;
        if (this->f0x14_8 == 1) {
            v5 = (struct s_14207e4b0_33 *)sub_144dd7540(v4);
            if (v5 != NULL && (v5->f0x12_8 & 0x20) != 0) {
                v2 = 1;
                return v2 & 1;
            }
        }
        v6 = sub_144f3aef0(v4);
        if (v6 == 0) {
            v2 = 1;
            v3 = 0;
        } else {
            v7 = (void *)(v6 + 16);
            v8 = sub_1450e52e0(v7, 54);
            if ((uint32_t)v8 != 0) {
                v5 = (struct s_14207e4b0_33 *)sub_144dc06c0((uint32_t)v8, 54);
                if ((uint32_t)(uint64_t)v5 <= this->f0x10_32) {
                    v2 = 1;
                    return v2 & 1;
                }
                v7 = (void *)__clobbered_rcx;
            }
            v2 = 0;
            v3 = 1;
        }
    }
    return v2 & v3;
}
