#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144720760.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140079270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"

int32_t sub_144720760(struct s_144720760_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v7;
    struct s_144720760_32 *v2;
    struct s_144720760_33 *v3;
    uint64_t v4;
    struct s_144720760_34 *v6;
    struct s_140079270_0 *v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144720760_32 *)sub_144e23bb0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return 0;
    }
    v3 = (struct s_144720760_33 *)sub_144da10f0(v1);
    v4 = sub_144fa1860(v1);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v4 + 3648) & 8) != 0 || (*(uint8_t *)(v4 + 3675) & 0x40) != 0) {
        return v5;
    }
    if (v3 == NULL) {
        return 0;
    }
    v6 = (struct s_144720760_34 *)sub_144f3ea40(v3->f0x660_64, 238);
    if (v6 == NULL || (v6->f0xc0_8 & 4) != 0) {
        v7 = v1;
    } else {
        if ((uint8_t)sub_1403e6060(v6) != 0) {
            return v5;
        }
        v7 = a1->f0x9c_32;
    }
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(v7);
    if (v8 != NULL) {
        if ((uint8_t)sub_144eea730(v8, 1, 0) != 0) {
            if ((uint32_t)sub_144e92640((void *)v3 + 848, 239) != -1) {
                return v5;
            }
        }
    }
    return 0;
}
