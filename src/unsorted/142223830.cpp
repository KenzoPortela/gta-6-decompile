#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142223830.h"
#include "unsorted/140086830.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/141479bf0.h"
#include "unsorted/1441ccec0.h"

void class_1466fe170::vf5(struct s_140086830_43 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t local_40;
    uint8_t local_30;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    local_24 = this->f0x8_32;
    VCALL(a2, 37)(a2, &local_24, 0, 0, 0);
    this->f0x8_32 = local_24;
    v1 = (void *)a2->f0x0_64;
    local_40 = 0;
    local_30 = 0;
    VTCALL(v1, 25)(a2, ((char *)((void *)this)) + 16, 32, 0, 0xffffffff);
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 32, 0, 0);
    local_25 = this->f0x18_64 != -1;
    VCALL(a2, 15)(a2, &local_25, 0, 0,   &v2);
    if (local_25 == 0) {
        v2 = VCALL(a2, 63)(a2);
        if ((uint8_t)v2 == 0) {
            this->f0x18_64 = 0xffffffffffffffff;
            goto L_b9;
        }
    }
    if (this->f0x1c_32 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = VCALL(a2, 63)(a2);
    }
    local_26 = v3;
    VCALL(a2, 15)(a2, &local_26, 0, 0);
    if (local_26 != 1) {
        v4 = 32;
        v5 = 0xffffffff;
    } else {
        v4 = 64;
        v5 = 0xffffffffffffffff;
    }
    sub_1441ccf70(a2, ((char *)((void *)this)) + 24, v4, v5);
L_b9:
    if (a2->f0x8_8 == 1) {
        this->sub_141479bf0();
    }
    return;
}
