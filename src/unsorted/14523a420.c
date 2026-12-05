#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523a420.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140132370.h"
#include "unsorted/140178180.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e71090.h"
#include "unsorted/144eacc20.h"
#include "unsorted/144f01400.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14523a4c0.h"

int8_t sub_14523a420(struct s_14523a420_0 *a1)
{
    uint32_t v1, v3, v6;
    struct s_14523a420_32 *v2;
    struct s_14523a420_33 *v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    if (sub_144fdf400(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eacc20(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14523a420_32 *)sub_144f01400(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_14523a4c0(v2->f0x68_64) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14523a420_33 *)sub_144db7b80(v3);
    if (v4 == NULL) {
        v5 = sub_14523a4d0(a1);
        return (uint8_t)v5 ^ 1;
    }
    if ((uint8_t)sub_144e3fa30(v3) != 0) {
        return 0;
    }
    v6 = v4->f0x14_32;
    if ((uint8_t)sub_1401781c0(v6) != 0) {
        return 0;
    }
    if ((v6 & 0x10) != 0) {
        return 0;
    }
    if ((int32_t)v4->f0x10_32 < 0) {
        return 0;
    }
    if ((uint8_t)sub_144e71090(v3) == 0) {
        v5 = sub_14523a4d0(a1);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}
