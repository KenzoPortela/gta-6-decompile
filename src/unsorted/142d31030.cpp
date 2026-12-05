#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d31030.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d2fd30.h"
#include "unsorted/142d30fd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1452340d0.h"

uint64_t class_146375670::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d31030_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v11;
    uint8_t v6;
    uint128_t v8, v9, v10;
    uint8_t local_88[16];

    v1 = (struct s_142d31030_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144fe39f0(v2);
    v4 = sub_144e24670(v2);
    v5 = ((uint64_t)(sub_144fe37f0(v2)));
    v6 = v1->f0xfa_8;
    if (v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    if (((v6 != 1) & ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) - 7) < 254)) != 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 144)(v1, 1)   != 0) {
        sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_88);
        v7 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x974e64fc, 0xffffffff)));
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x74893be4,   &v8);
        this->vt->vf25(this);
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v9);
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xeaf3cc69,   &v10);
        v11 = this->vt->vf13(this, a2, v1, local_88, 4, (uint32_t)v10, 0xffffffff, (uint32_t)v9, 0xbf800000, 1, (uint32_t)v8, 0xbf800000, (uint32_t)v7, 0xffffffff);
        return v11;
    }
    return 0;
}
