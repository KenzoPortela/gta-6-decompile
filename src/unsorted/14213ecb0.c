#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213ecb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140079270.h"
#include "unsorted/1401ef030.h"
#include "unsorted/140280e60.h"
#include "unsorted/140423560.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/145419860.h"

int32_t sub_14213ecb0(struct s_14213ecb0_0 *a1, struct s_14213ecb0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_140079270_0 *v3;
    struct s_14213ecb0_32 *v4;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145419860(a2->f0x2769_8, a2->f0x2774_32) == 0) {
        if ((uint32_t)sub_144dc06c0(a2->f0x2778_32) >= 1001) {
            return 0;
        }
    }
    if ((uint8_t)sub_1401ef030(a1->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
        if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1450b0480(a2, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1450b0480(a2, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1450b0480(a2, 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1450b0480(a2, 8192) != 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
    }
    v4 = (struct s_14213ecb0_32 *)sub_144e63d10((uint32_t)v2);
    if ((v4->f0xb79_8 & 8) != 0) {
        v5 = sub_1450021b0(v4->f0x688_64);
        if (v5 != 0 && *(uint8_t *)(v5 + 48) == 2 && (*(uint8_t *)(v5 + 250) & 0xfe) != 12) {
            return 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
