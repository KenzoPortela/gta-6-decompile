#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b83b0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1418ac660.h"
#include "unsorted/14194c190.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"

int32_t class_146718720::vf15()
{
    uint32_t v1;

    if ((uint8_t)sub_1417b83e0(((char *)((void *)this)) + 152) == 0) {
        v1 = 2;
    } else {
        this->sub_1417b8450();
        v1 = 0;
    }
    return v1;
}

int32_t sub_1417b83e0(void *a1)
{
    if ((uint8_t)sub_1417b8410(a1) == 0) {
        return 0;
    }
    return sub_144e7ac10(((char *)(a1)) + 4);
}

int8_t sub_1417b8410(void *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_c;

    if (*(uint32_u *)a1 == 0) {
        v1 = 0;
    } else {
        sub_144f16940(((char *)(a1)) + 4, &local_c);
        v2 = ~local_c;
        v1 = (v2 & 0xfffffff) != 0;
    }
    return v1;
}

int32_t class_146718720::sub_1417b8450()
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    uint64_t v4;

    v1 = this->f0xac_32;
    v2 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v1 != 0) {
        v3 = v1 == v2;
        if (((v2 == 0) | v3) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
        }
    } else if (v2 == 0) {
        return (uint64_t)v1;
    }
    v4 = sub_1417b84a0(v2);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = *(uint32_u *)(this->f0x8_64 + 56);
    this->f0xac_32 = v5;
    return (uint64_t)v5;
}

int8_t sub_1417b84a0(uint32_t a1)
{
    struct s_1417b84a0_32 *v1;
    uint16_t v2, v4;
    uint64_t v3;
    uint8_t v5;
    struct s_1417b84a0_33 *v6;
    struct s_14194c190_0 *v7;

    v1 = (struct s_1417b84a0_32 *)sub_1418ac660(a1);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = 0;
    v4 = v2;
    v5 = 0;
    do {
        v6 = ((struct s_1417b84a0_33 *)(*(ptr_u *)(v1->f0x38_64 + (v3 << 3))));
        if (v6->f0xc_32 != 0) goto continue_b6;
        v7 = (struct s_14194c190_0 *)v6->f0x58_64;
        if (v7 != NULL) {
            sub_14194c190(v7);
            v4 = v1->f0x40_16;
            v5 = 1;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    return v5 & 1;
}
