#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454163e0.h"
#include "unsorted/140004810.h"
#include "unsorted/140055560.h"
#include "unsorted/140055d70.h"
#include "unsorted/1408f6ff0.h"

void class_1461d8dd0::vf23(void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = (uint64_t)this->vt->vf35;
    if (v1 != (uint64_t)sub_140004810) {
        if (v1 != (uint64_t)class_1461d94a0__vf35) {
            v2 = ((fn_t)v1)(this);
        } else {
            v2 = class_1461d94a0__vf35((struct class_1461d94a0 *)this);
        }
        if ((uint8_t)v2 == 0) {
            v3 = 0x3f800000;
            v4 = 0;
        } else {
            v3 = 0;
            v4 = 0x3f800000;
        }
    } else {
        v3 = 0x3f800000;
        v4 = 0;
    }
    *(uint32_u *)a2 = v3;
    *(uint32_u *)a3 = v4;
    return;
}
