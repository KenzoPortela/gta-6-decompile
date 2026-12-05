#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142058850.h"
#include "unsorted/140066af0.h"
#include "unsorted/1408b6dc0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144fc6390.h"
#include "unsorted/1450efd40.h"

int32_t sub_142058850(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_142058850_32 *v3;
    struct s_142058850_33 *v4;

    v1 = sub_144de6230(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        return v2;
    }
    v3 = (struct s_142058850_32 *)sub_144e63d10(a1);
    if (v3 == NULL) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144e58980(a1) != 0);
        return v2;
    }
    if ((v3->f0x234_8 & 0x60) != 0) {
        return v2;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_144fc6390(v3) != 0) {
            return v2;
        }
    }
    if (a2 != 0) {
        v4 = (struct s_142058850_33 *)sub_1450f21c0(a1);
        if (v4 != NULL) {
            if ((uint8_t)sub_144ead4e0(v4->f0x8_64, v4->f0x28_64) != 0 && v4->f0x4c0_32 != 0) {
                return v2;
            }
        }
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144e58980(a1) != 0);
    return v2;
}
