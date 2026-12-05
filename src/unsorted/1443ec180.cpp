#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ec180.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140954480.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/14361b330.h"
#include "unsorted/1443ec0f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/145069ef0.h"

int8_t class_14661e190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ec180_32 *v1;
    uint8_t v2;
    struct s_1443ec180_33 *v3;
    struct s_1443ec180_34 *v4;
    struct s_1443ec180_35 *v5;
    struct s_14073f790_0 *v6;
    uint64_t v7;
    struct s_1443ec180_36 *v8;
    struct s_1443ec180_37 *v9;

    v1 = (struct s_1443ec180_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b11:
        return v2;
    }
    v3 = (struct s_1443ec180_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443ec180_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1443ec180_35 *)v4->f0x10_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14073f790_0 *)v5->f0x18_64;
    if ((uint8_t)sub_14073e970(v6) == 0) {
        return 0;
    }
    v7 = ((uint64_t)(sub_143622e20(v6)));
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_1443ec180_36 *)sub_1403744e0(v5);
    if ((uint8_t)sub_14501bbd0(v8->f0x60_32, v8->f0xb0_8) != 0 && *(uint32_u *)v7 != this->f0x14_32) {
        v9 = (struct s_1443ec180_37 *)sub_145069ef0(v6);
        if (v9 != NULL) {
            v2 = v9->f0xd8_8;
            goto L_b11;
        }
    }
    return 0;
}
