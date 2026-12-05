#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4eab0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140087040.h"
#include "unsorted/14239abd0.h"
#include "unsorted/143e21f30.h"
#include "unsorted/144064ab0.h"

void class_14655a4d0::vf35(uint64_t a2, struct class_14659e760 *a3)
{
    void *v1, *v4;
    struct s_143e4eab0_33 *v2, *v3;
    uint64_t v5;

    v1 = *(ptr_u *)a3->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143e4eab0_33 *)VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d4b2c);
    if (v2 != NULL) {
        v3 = (struct s_143e4eab0_33 *)v2->f0x0_64;
        sub_144064ee0(a3, ((void *)(this->f0x8_64)), ((void *)((int8_t)v2->f0xf_8 < 0 ? (uint64_t)v2 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb)))); return;
    }
    v4 = *(ptr_u *)a3->f0x8_64;
    if (v4 != NULL) {
        v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4abc);
        if (v5 != 0) {
            sub_144065280(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(this->f0x8_64)), (int64_t)*(int32_u *)v5); return;
        }
    }
    return;
}
