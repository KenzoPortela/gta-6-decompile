#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ceb10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140647160.h"
#include "unsorted/1406492d0.h"
#include "unsorted/141004a20.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141fe1e00.h"
#include "unsorted/142134c70.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145314c80.h"
#include "unsorted/145aea680.h"

void sub_1456ceb10(struct class_1466b7fc0 *a1, struct s_1456ceb10_1 *a2)
{
    uint8_t v1;
    struct s_1456ceb10_32 *v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0xfa_8;
    if ((v1 == 0 || (v1 <= 14 && ((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) && v1 <= 11) {
        v2 = (struct s_1456ceb10_32 *)sub_145314ea0(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x5dc_8 = 0;
        }
    }
    if ((uint8_t)sub_140647fd0(a1->f0x498_32) != 0) {
        sub_141fe1e00((void *)a1 + 624);
        v3 = a2->f0xfa_8;
    } else {
        v3 = v1;
    }
    if ((uint8_t)(v3 - 9) < 3) {
        sub_142134c70(a2->f0x9c_32);
        v3 = (v3 & 0xffffffffffffff00) | a2->f0xfa_8;
    }
    if ((uint8_t)v3 == 1) {
        v4 = sub_145057780(a2->f0x9c_32);
        if (v4 != 0) {
            sub_145aea9f0(v4 + 320, 1.0f);
        }
    }
    v5 = sub_144ec2d10(a2->f0x9c_32);
    if (v5 != 0) {
        sub_140647fe0(v5 + 120);
    }
    sub_1456cebf0(a1); return;
}

void sub_1456cebf0(struct s_1456cebf0_0 *a1)
{
    struct s_1456cebf0_32 *v1;
    int32_t v2;

    a1->f0x550_64 = 0;
    if (a1->f0x10_64 == 0) {
        return;
    }
    if (a1->f0x530_64 == 0) {
        return;
    }
    v1 = (struct s_1456cebf0_32 *)a1->f0x478_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x15f0_32;
    if (v2 >= 1) {
        if ((a1->f0x49b_8 & 2) != 0) {
            sub_14100a340(v1, (uint32_t)(v2 - 1)); return;
        }
        sub_14064d4c0(v1, 0.0f); return;
    }
    return;
}
