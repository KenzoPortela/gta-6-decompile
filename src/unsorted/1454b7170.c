#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b7170.h"
#include "unsorted/14000dce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"

int32_t sub_1454b7170(struct s_1454b7170_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v5, v8;
    uint16_t v2;
    int32_t v3;
    uint64_t v4, v6, v7;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = a1->f0x118_32;
    v2 = (int16_t)v1 > 1 ? v1 : 1;
    v3 = (uint32_t)sub_144eb6c10(a1);
    if (v3 < v2) {
        rbp = 0;
        return rbp;
    }
    v4 = v2;
    do {
        v5 = v4 - 1;
        v6 = sub_144eb7050(a1, v5);
        if (v6 == 0) goto continue_b7;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v6 + 16) & 1) != 0) {
            return rbp;
        }
        if ((int32_t)v5 >= v3 - 1 || (*(uint8_t *)(v6 + 15) & 0x30) == 0) goto continue_b7;
        if (*(uint8_t *)(v6 + 43) < 5) goto continue_b7;
        v7 = sub_144eb7050(a1, (uint32_t)v4);
        if (v7 == 0 || *(uint8_t *)(v7 + 44) < 3) goto continue_b7;
        if (*(uint8_t *)(v7 + 43) < 5) {
            return rbp;
        }
    continue_b7:
        v8 = (uint32_t)v4 + 1;
        v4 = v8;
    } while ((uint32_t)(v3 + 1) != v8);
    rbp = 0;
    return rbp;
}
