#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418eaf60.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/140b18a70.h"
#include "unsorted/140dbb4f0.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/14179d4f0.h"
#include "unsorted/1457d99b0.h"

void class_1463f0340__vf7(struct class_1463f0340 *self, struct s_1418eaf60_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_1418eaf60_33 *v2;
    struct s_1418eaf60_34 *v6;
    uint8_t v8;

    if ((uint8_t)self->vt->vf5(self)   == 0) {
        return;
    }
    v1 = (uint32_t)sub_14074bdc0(self->f0x8_8, a2) - 31;
    if (v1 > 10) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (*(uint8_t *)&g_1485687c1 == 0 && (a2->f0x48_8 & 1) != 0 && a2->f0x10_64 != 0) {
            sub_1457d99b0((void *)self + 56, a2);
            if ((a2->f0x4a_8 & 8) != 0) {
                sub_1457d99b0((void *)self + 120, a2); return;
            }
        }
        break;
    case 1: case 2: case 3: case 5: case 6: case 7:
        break;
    case 4:
        if ((self->f0x5c_32 | self->f0x58_32) != 0) {
            sub_1457d99b0((void *)self + 88, a2); return;
        }
        break;
    case 8:
        if ((self->f0xfc_32 | self->f0xf8_32) != 0) {
            sub_1457d99b0((void *)self + 248, a2); return;
        }
        break;
    case 9:
        if (*(uint8_t *)&g_1485687c1 != 0) {
            return;
        }
        v2 = *(ptr_u *)(a2->f0x10_64 + 16);
        if ((v2->f0x362_8 & 0x20) != 0) {
            return;
        }
        v3 = v2->f0x348_32;
        if ((v3 >> 23) & 1) {
            sub_1409620b0((void *)self + 152, a2->f0x28_32); return;
        }
        v4 = v2->f0x350_32;
        if ((v4 >> 21) & 1) {
            if ((v4 >> 21) & 1) {
                sub_1409620b0((void *)self + 152, a2->f0x28_32); return;
            }
            return;
        }
        v5 = v4 & 0x100;
        if (((v3 & 0x10) | v5) == 0) {
            if ((v4 >> 21) & 1) {
                sub_1409620b0((void *)self + 152, a2->f0x28_32); return;
            }
            return;
        }
        v6 = (struct s_1418eaf60_34 *)a2->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v6->f0x10_64 + 28);
        }
        if ((uint8_t)sub_140dbc1b0(v7, 0) == 0 && ((v5 != 0) & (v7 == 7)) == 0) break;
        sub_1409620b0((void *)self + 152, a2->f0x28_32); return;
    case 10:
        if (*(uint8_t *)&g_1485687c1 != 0) {
            return;
        }
        if ((self->f0xac_32 | self->f0xa8_32) != 0) {
            if ((uint8_t)sub_140b18a70((void *)self + 168) != 0) {
                sub_1418eb160((void *)self + 168, a2);
            }
        }
        v8 = a2->f0x38_8;
        if ((v8 & 2) == 0) {
            if ((v8 & 0x10) == 0) break;
        } else if ((self->f0xc0_32 | self->f0xbc_32) != 0) {
            sub_1418eb1a0((void *)self + 188, a2);
        }
        if ((self->f0xe8_32 | self->f0xe4_32) != 0) {
            sub_1418eb160((void *)self + 228, a2); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1418eb160(struct s_1418eb160_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = *(uint32_u *)&g_14abbef44;
    } else {
        v1 = VCALL(a2, 8)(a2);
    }
    if (a1->f0x10_32 == (uint32_t)v1) {
        return;
    }
    a1->f0x10_32 = v1;
    sub_1409620b0(a1, 1); return;
}

void sub_1418eb1a0(struct s_1418eb160_0 *a1, void *a2)
{
    if (a2 != NULL) {
        a1 = (struct s_1418eb160_0 *)((uint8_t)VCALL(a2, 9)(a2)   == 0 ? (uint64_t)a1 : (uint64_t)a1 + 20);
    }
    sub_1418eb160(a1, a2); return;
}
