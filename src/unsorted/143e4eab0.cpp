#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4eab0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140087040.h"
#include "unsorted/14239abd0.h"
#include "unsorted/143e21f30.h"
#include "unsorted/144064ab0.h"

uint64_t class_14655a4d0::vf35(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_143e4eab0_32 *v1;
    void *v2, *v5;
    struct s_143e4eab0_33 *v3, *v4;

    v1 = (struct s_143e4eab0_32 *)a3->f0x8_64;
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_143e4eab0_33 *)VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4b2c);
    if (v3 != NULL) {
        v4 = (struct s_143e4eab0_33 *)v3->f0x0_64;
        return sub_144064ee0(a3, this->f0x8_64, (int8_t)v3->f0xf_8 < 0 ? (uint64_t)v3 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb));
    }
    v1 = (struct s_143e4eab0_32 *)a3->f0x8_64;
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v1 = (struct s_143e4eab0_32 *)VCALL(v5, 1)(v5, *(uint32_u *)&g_1498d4abc);
        if (v1 != NULL) {
            return sub_144065280(a3->f0x8_64, this->f0x8_64, (int64_t)*(int32_u *)v1);
        }
    }
    return (uint64_t)v1;
}
