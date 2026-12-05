#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141670270.h"
#include "unsorted/140004380.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a5e540.h"
#include "unsorted/1413f4d30.h"
#include "unsorted/1416703d0.h"
#include "unsorted/141670470.h"
#include "unsorted/141670590.h"
#include "unsorted/142ad82a0.h"
#include "unsorted/1455293a0.h"

void class_146325460::vf1(void *a2)
{
    uint64_t v1, v2;
    uint128_t local_58;
    uint8_t local_40[16];
    uint8_t local_30[32];

    ((struct class_14632a160 *)((struct class_14632a160 *)this))->vf1(a2);
    v1 = this->f0x8_64;
    local_58 = *(uint128_t *)(((char *)(a2)) + 16);
    v2 = ((uint64_t)(sub_1455293a0(v1, &local_58)));
    if (v2 != 0) {
        *(uint64_u *)local_40 = v2;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_40[8] = this;
        *(ptr_u *)&local_30[8] = (void *)sub_142ad82a0;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1413f4d30(this->f0x40_32, this->f0x44_32, this->f0x38_16, a2, ((uint64_t)(local_30)));
    }
    return;
}

void class_14632a160::vf1(void *a2)
{
    uint64_t v1, v5, v8;
    struct s_1416703d0_0 *v2;
    uint16_t v3, v6;
    void *v4, *v7;
    uint128_t local_48;
    uint128_t local_38;

    this->vt->vf3(this, &local_38, a2);
    v1 = this->f0x8_64;
    local_48 = local_38;
    v2 = (struct s_1416703d0_0 *)sub_1455293a0(v1, &local_48);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x18_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x10_64;
        v5 = (uint32_t)v3 << 2;
        do {
            sub_141670590(v2, *(uint32_u *)v4, 1, 0);
            sub_141670470(((struct s_141670470_0 *)(*(uint64_u *)a2)), v2, v4);
            v4 = ((char *)(v4)) + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
    }
    v6 = this->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x20_64;
        v8 = (uint32_t)v6 << 2;
        do {
            sub_1416703d0(v2, *(uint32_u *)v7, 1);
            sub_141670470(((struct s_141670470_0 *)(*(uint64_u *)a2)), v2, v7);
            v7 = ((char *)(v7)) + 4;
            v8 = v8 - 4;
        } while (v8 != 0);
    }
    return;
}
