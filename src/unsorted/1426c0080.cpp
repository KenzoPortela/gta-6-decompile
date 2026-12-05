#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c0080.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140086500.h"
#include "unsorted/1400ea470.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403acc30.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140886620.h"
#include "unsorted/141cc7a70.h"
#include "unsorted/1426b9b30.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14522f810.h"

int32_t class_14628ba60::vf8()
{
    uint64_t rsi;
    uint64_t v1, v7, v8;
    uint32_t v2;
    struct s_1426c0080_32 *v3;
    struct s_1426c0080_33 *v4;
    struct s_1426c0080_34 *v5;
    struct s_141cc7a70_0 *v6;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1426c0080_32 *)sub_14060e450(((struct class_14625ec90 *)(this)));
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1426c0080_33 *)sub_144fa1860(v3->f0x9c_32);
    if (v4 == NULL || (v4->f0xe49_8 & 0x20) == 0) {
        return v2;
    }
    v5 = (struct s_1426c0080_34 *)sub_140886620(((struct class_1467149b0 *)(this)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141cc7a70_0 *)sub_144f68b80(v5->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141cc7a70(v6, 0, 1, 0) != 0) {
        if ((uint8_t)sub_142dc32b0(v6, v3) != 0) {
            v7 = sub_140086500(v5->f0x9c_32, 0, 1, 1, 1);
            v8 = sub_140081a30(v5->f0x9c_32, 0, 1, 1, 1);
            if ((uint32_t)v7 != 3 && (uint32_t)v8 != 3) {
                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
