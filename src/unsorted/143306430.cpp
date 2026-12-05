#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143306430.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140203d10.h"
#include "unsorted/140a0ef30.h"
#include "unsorted/143306350.h"

void class_1463f5110::vf1()
{
    struct s_143306430_32 *v1;
    uint32_t v2, v7;
    struct s_143306430_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v8;
    int32_t v9, v11;
    bool v10;

    v1 = (struct s_143306430_32 *)sub_140203e00();
    if (v1->f0x228_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 536));
    do {
        v4 = this->f0x28_16;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)this->f0x20_64;
        v6 = v3->f0x8_64 + ((uint64_t)v2 << 3);
        v7 = *(uint32_u *)(v6 + 4);
        v8 = 0;
        while (*(uint32_u *)(((char *)(v5)) + v8) != v7) {
            v8 = v8 + 4;
            if ((uint32_t)v4 << 2 == v8) goto continue_b8;
        }
        ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)v6);
    continue_b8:
        v9 = v2 + 1;
        v10 = v9 >= v3->f0x10_16;
        v11 = v10 ? 0 : v9;
        v3 = v10 ? NULL : v3;
        v2 = v11;
    } while (((v3 != NULL) | (v2 != 0)) != 0);
    return;
}
