#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143411150.h"
#include "unsorted/140001000.h"
#include "unsorted/140114120.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140447980.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f54fe0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1453d8250.h"

int32_t sub_143411150(struct s_143411150_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143411150_33 *v2;
    uint64_t v3, v4;
    void *v5;
    struct s_140447980_0 *v6;
    struct s_143411150_34 *v7;
    struct s_1453d8250_0 *v8;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143411150_33 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            return 0;
        }
        if ((v2->f0xe58_8 & 0x40) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = sub_144da10f0((uint32_t)v3);
    if (v4 != 0) {
        v5 = (void *)(v4 + 288);
        if ((uint32_t)sub_144e92640(v5, 207) != -1) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(v5, 366) != -1) {
            return 0;
        }
    }
    v6 = (struct s_140447980_0 *)sub_144fe0500((uint32_t)v3);
    if (v6 != NULL) {
        if ((uint8_t)sub_140447980(v6) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    if (a2 != 0) {
        v7 = (struct s_143411150_34 *)sub_144ef6110((uint32_t)v3);
        if (v7 == NULL || v7->f0x158_32 != a2) {
            return 0;
        }
    }
    if (sub_144db7b80((uint32_t)v3) != 0) {
        if ((uint8_t)sub_144e3fa30((uint32_t)v3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f54fe0(a1) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v8 = (struct s_1453d8250_0 *)sub_144eda820((uint32_t)v3);
    if (v8 != NULL) {
        if ((uint8_t)sub_1453d8250(v8, 1, 1, 1) != 0) {
            return 0;
        }
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((a1->f0xed_8 & 1) == 0);
}
