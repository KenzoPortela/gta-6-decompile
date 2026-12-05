#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f6570.h"
#include "unsorted/14058eb40.h"
#include "unsorted/140656600.h"
#include "unsorted/1419b0ac0.h"
#include "unsorted/1419b0da0.h"

void class_1463246b0::vf22()
{
    struct s_1419b0ac0_0 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_1419b0ac0_1 *v6;

    v1 = (struct s_1419b0ac0_0 *)sub_1419b0da0();
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x8_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        v6 = (struct s_1419b0ac0_1 *)VCALL(v5, 22)(v5);
        if (v6 != NULL) {
            sub_1419b0ac0(v1, v6);
        }
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return;
}
