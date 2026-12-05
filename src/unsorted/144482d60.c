#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144482d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140321750.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140a0e730.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t sub_144482d60(struct s_144482d60_0 *a1)
{
    struct s_144482d60_32 *v1;
    struct s_144482d60_33 *v2;
    uint32_t v3;
    uint64_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144482d60_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144482d60_33 *)sub_144f3ea40(v1->f0x650_64, 114);
    if (v2 != NULL) {
        if ((uint8_t)sub_1405c74a0(v2, 0) == 0) {
            return 0;
        }
        v3 = v2->f0xd0_32;
        if ((v3 & 0x1fc0000) == 0x180000) {
            v4 = sub_140a0e730(v2->f0x10_64, v3, 1);
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    return 0;
}
