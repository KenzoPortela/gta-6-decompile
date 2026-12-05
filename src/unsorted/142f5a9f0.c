#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f5a9f0.h"
#include "unsorted/140b0a160.h"
#include "unsorted/143ec96a0.h"

int8_t sub_142f5a9f0(struct class_14639a458 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x1d8_32;
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = sub_143ec96a0(v1);
        if ((uint8_t)v3 != 0) {
            v2 = 1;
        } else {
            v2 = a1->f0x1d7_8 ^ 1;
        }
    }
    return v2;
}
