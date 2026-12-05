#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d47670.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1410aa2f0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/145097580.h"
#include "unsorted/145097710.h"
#include "unsorted/14588a9f0.h"
#include "unsorted/145cab940.h"
#include "unsorted/145ded8d0.h"

int32_t sub_141d47670(struct s_141d47670_0 *a1, struct s_141d47670_1 *a2)
{
    uint32_t v1, v3;
    struct s_141d47670_32 *v2;
    uint64_t v4, v6, v8;
    struct s_141d47670_33 *v5;
    struct s_14588ad20_0 *v7;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        v2 = (struct s_141d47670_32 *)a2->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x188_32;
            v4 = sub_144e7e0f0(sub_144ddb100(0), v3, 76);
            if (v4 == 0) {
                return 0;
            }
            return sub_145ded8d0(a1, *(uint32_u *)(v4 + 61));
        }
    }
    v5 = (struct s_141d47670_33 *)sub_145097580(v1, 0);
    if (v5 == NULL) {
        v6 = sub_144ef66b0(a2->f0x20_64);
        v5 = (struct s_141d47670_33 *)sub_145097710((uint32_t)v6);
        if (v5 == NULL) {
            return 0;
        }
    }
    v7 = (struct s_14588ad20_0 *)v5->f0x690_64;
    if (v7 == NULL) {
        return 0;
    }
    a1->f0x8_64 = 0;
    if (v5->f0x490_32 == 1) {
        v8 = sub_145cab940((void *)v5 + 848);
        a1->f0x8_64 = v8;
        if (v8 != 0) {
            return sub_145ded8d0(a1, *(uint32_u *)(v8 + 16));
        }
    }
    v8 = sub_14588ac40(v7);
    a1->f0x8_64 = v8;
    if (v8 == 0) {
        return 0;
    }
    return sub_145ded8d0(a1, *(uint32_u *)(v8 + 16));
}
