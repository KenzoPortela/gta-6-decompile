#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142062a60.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140832db0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8950.h"

int32_t sub_142062a60(uint32_t a1)
{
    uint64_t rdi;
    struct s_144fb8950_0 *v1;
    struct s_142062a60_32 *v2;
    uint64_t v3;
    struct s_142062a60_33 *v4;
    struct s_142062a60_34 *v5;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        rdi = 0;
        return rdi;
    }
    if ((uint8_t)sub_140905200(v1) == 0) {
        rdi = 0;
        return rdi;
    }
    v2 = (struct s_142062a60_32 *)sub_144d9f7c0(a1);
    if (v2 != NULL) {
        v3 = sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rdi;
        }
        if ((uint8_t)sub_144eada80(v2, 4, 4)   != 0 || v2->f0x16f0_32 == 0xb283e4e4) {
            return rdi;
        }
    }
    v4 = (struct s_142062a60_33 *)sub_144e23bb0(a1);
    if (v4 != NULL) {
        v5 = (struct s_142062a60_34 *)sub_140b908e0(v4->f0x170_32);
        if (v5 != NULL && (v5->f0x5a_8 & 0x40) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}
