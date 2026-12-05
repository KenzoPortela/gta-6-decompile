#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214d290.h"
#include "unsorted/14016d020.h"
#include "unsorted/144da42e0.h"
#include "unsorted/145088850.h"

int8_t sub_14214d290(struct class_146721410 *a1)
{
    struct class_146721a30 *v1;
    uint32_t v2, v4;
    bool v3;
    uint64_t v5, v7;
    uint8_t v6, v8;

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    v2 = v1->f0x154_32;
    v3 = (uint8_t)sub_145090400(v2) != 0;
    if (v3 && (int8_t)v1->f0x150_8 <= -1) {
        a1->f0x303_8 = a1->f0x303_8 & 0xfb;
        a1->f0x482_8 = a1->f0x482_8 & 0x3f;
        v4 = v1->f0x154_32;
    } else {
        v4 = v2;
    }
    v5 = sub_144da4370(v4);
    if ((uint8_t)v5 != 0 && (int8_t)v1->f0x14c_8 < 0) {
        v6 = a1->f0x303_8;
        if (v3) {
            v7 = (v5 & 0xffffffffffffff00) | v6;
        } else {
            a1->f0x482_8 = a1->f0x482_8 & 0x3f;
            v7 = (v5 & 0xffffffffffffff00) | (v6 & 0xfb);
        }
        v8 = (uint8_t)v7 & 0xee;
        a1->f0x303_8 = v8;
        a1->f0x2f4_32 = 0xbf800000;
        v5 = (v7 & 0xffffffffffffff00) | v8;
    }
    return v5;
}
