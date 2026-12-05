#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f71a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140551300.h"
#include "unsorted/1409cc560.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1452feca0.h"

int32_t class_146619750::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f71a0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1443f71a0_33 *v3;
    uint64_t v4;
    struct s_1452feca0_0 *v7;
    struct s_1443f71a0_34 *v8;
    struct s_1443f71a0_35 *v9;
    struct s_1443f71a0_36 *v10;

    v1 = (struct s_1443f71a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1443f71a0_33 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x19_8 == 0) {
        v4 = v3->f0xd0_32;
    } else {
        v5 = v3->f0xd0_32;
        v6 = (int32_t)(v5 << 7) >> 25;
        if (v6 <= 7 && ((uint32_t)193 >> (v6 & 0x1f)) & 1) {
            return 0;
        }
        v4 = v5;
    }
    v7 = (struct s_1452feca0_0 *)v3->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v4, v7, 0) == 0) {
        return 0;
    }
    if (this->f0x1a_8 == 1 && (v3->f0x51f_8 & 0x20) == 0) {
        return 0;
    }
    if (this->f0x1b_8 == 1) {
        v8 = (struct s_1443f71a0_34 *)sub_144da10f0(v2);
        if (v8 != NULL) {
            if (sub_144f3ea40(((struct s_14019bd30_0 *)(v8->f0x668_64)), 331) == 0) {
                return 0;
            }
        }
    }
    if (this->f0x14_32 == -1) {
        return 1;
    }
    v9 = (struct s_1443f71a0_35 *)sub_1409cc960(v7, ((void *)(v3->f0x3f0_64)));
    if (v9 != NULL && v9->f0x290_32 == this->f0x14_32) {
        return 1;
    }
    if (this->f0x18_8 == 1) {
        v10 = (struct s_1443f71a0_36 *)sub_140551970(v3);
        if (v10 != NULL && v10->f0x290_32 == this->f0x14_32) {
            return 1;
        }
    }
    return 0;
}
