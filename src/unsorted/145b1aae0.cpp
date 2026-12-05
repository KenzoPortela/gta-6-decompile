#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1aae0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/141785aa0.h"
#include "unsorted/141d52090.h"
#include "unsorted/142ad71f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"

void class_146325680::vf1(void *a2)
{
    struct s_145b1aae0_32 *v1;
    uint32_t v2;
    struct s_145b1aae0_33 *v3;

    v1 = ((struct s_145b1aae0_32 *)(*(ptr_u *)a2));
    if ((uint8_t)sub_141785aa0(this->f0x8_8, ((struct s_1400010f0_32 *)(v1))) != 0) {
        return;
    }
    if (this->f0x10_8 != 1) {
        return;
    }
    if ((this->f0x14_8 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_145b1aae0_33 *)sub_1406ecc50(v1->f0x10_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x14_32;
            sub_145b1ab60(v3, 0, 0, 1, 1, 1, 0, 0);
        }
    }
    sub_141d52090(v2);
    *(uint8_t *)(*(uint64_u *)a2 + 334) = 1;
    return;
}

void sub_145b1ab60(struct s_145302dc0_1 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r13;
    uint8_t v1, v2, v3;
    uint32_t v4;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_98[79];

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = (r13 & 0xffffffffffffff00) | a7;
    *(uint128_t *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint32_u *)&local_98[57] = 0;
    *(uint16_u *)&local_98[61] = 0;
    *(uint8_t *)&local_98[63] = 1;
    *(uint32_u *)&local_98[64] = 0;
    *(uint8_t *)&local_98[68] = 0;
    *(uint32_u *)&local_98[69] = 0x1010101;
    *(uint16_u *)&local_98[73] = 257;
    *(uint32_u *)&local_98[75] = 0;
    *(uint8_t *)&local_98[56] = a3 ^ 1;
    sub_145302dc0(&local_98[40], a1);
    *(uint32_u *)&local_98[48] = 3;
    *(uint8_t *)&local_98[66] = 1;
    *(uint32_u *)&local_98[68] = insert128(insert128(insert128((uint128_t)v4, 1, 8, 8), a2 ^ 1, 16, 8), a4, 24, 8);
    *(uint8_t *)&local_98[72] = v3;
    *(uint8_t *)&local_98[73] = v2;
    *(uint8_t *)&local_98[74] = v1 ^ 1;
    sub_1409aa770(((struct s_1409aa530_1 *)(local_98)));
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_98[40]));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_98[40]);
    }
    return;
}
