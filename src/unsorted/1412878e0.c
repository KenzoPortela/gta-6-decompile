#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412878e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140086d80.h"
#include "unsorted/140275110.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140c90530.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/1450385b0.h"

int8_t sub_1412878e0(struct s_1412878e0_0 *a1)
{
    uint32_t v1;
    struct s_1412878e0_32 *v2;
    uint64_t v3;
    struct s_1412878e0_33 *v4;
    uint8_t v5;
    struct s_1412878e0_34 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1412878e0_32 *)sub_144e68150(v1);
    if (v2 != NULL) {
        v3 = sub_14040ef80(v2->f0x2d8_32, v2->f0x2dc_32);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_1412878e0_33 *)sub_144db6340(v1);
    if (v4 != NULL) {
        v5 = v4->f0x678_8;
        if ((v5 & 1) != 0) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            return 1;
        }
    }
    v6 = (struct s_1412878e0_34 *)sub_144e34680(v1);
    if (v6 != NULL) {
        v3 = sub_141287950(v6->f0x10_64);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141287950(struct s_1450385b0_0 *a1)
{
    if (a1 != NULL) {
        return sub_1450385b0(a1);
    }
    return 0;
}
