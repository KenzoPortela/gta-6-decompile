#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be75b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400686d0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

int8_t sub_144be75b0(struct s_144be75b0_0 *a1, uint8_t a2)
{
    struct s_144f02e30_0 *v1;
    struct s_144be75b0_32 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144be75b0_33 *v5;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144be75b0_32 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            v3 = sub_144e23ca0(v2->f0xe80_32, a1);
            if (((a2 ^ 1) | (uint8_t)v3) == 0) goto L_b7;
            v4 = 1;
            if ((uint8_t)v3 == 0) {
                return 0;
            }
            return v4;
        }
    }
    if (a2 == 0) {
        return 0;
    }
L_b7:
    sub_144f92f10(local_28, a1);
    v5 = (struct s_144be75b0_33 *)sub_145042180(local_28);
    if (v5 != NULL) {
        if (sub_144f92f40(v5->f0xc_32, v5->f0x10_64, v5->f0x1c_32) == (uint64_t)a1) {
            sub_1450422a0(local_28);
            return 1;
        }
    }
    sub_1450422a0(local_28);
    return 0;
}
