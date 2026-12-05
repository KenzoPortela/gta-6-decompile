#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14379cec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140086830.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/1411a1870.h"
#include "unsorted/141968c40.h"
#include "unsorted/144f20050.h"

int32_t class_14650af20__vf5(uint64_t a1, struct s_14379cec0_1 *a2)
{
    void *v1;
    struct s_14379cf20_2 *v2;
    uint8_t v3;
    struct s_140a21e10_0 *v4;
    struct s_140080650_2 *v5;
    uint32_t v6;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_14379cf20_2 *)sub_141968c40(v1);
    v3 = a2->f0x8_8;
    v4 = *(ptr_u *)v1;
    v5 = (struct s_140080650_2 *)sub_1411a1870(v4, v3);
    v6 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_14379cf20(sub_140a21e10(v4, v3), v5, v2));
    return v6;
}

int32_t sub_14379cf20(struct s_14379cf20_0 *a1, struct s_140080650_2 *a2, struct s_14379cf20_2 *a3)
{
    uint64_t rbx;
    struct s_14379cf20_2 *v1;
    uint8_t v2, v4, v5;
    uint64_t v3, v6, v7;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if (a3 != NULL) {
        v1 = (struct s_14379cf20_2 *)(a3->f0x160_64 == (uint64_t)a1 ? (uint64_t)a3 : (a3->f0x2d8_64 == (uint64_t)a1 ? (uint64_t)a3 + 376 : 0));
        if (v1 != NULL) {
            v2 = v1->f0x170_8;
            if ((v2 & 1) != 0) {
                return (uint64_t)(uint32_t)((rbx & 0xffffffffffffff00) | ((v2 & 2) >> 1));
            }
            if (a1->f0x30_8 == 3) {
                v3 = sub_144f20050(a1->f0x9c_32);
                if (v3 == 0) {
                    v4 = v2;
                    v5 = 1;
                    v6 = 0;
                } else {
                    v6 = sub_14060de00(v3 + 24, a2, 2);
                    v4 = v1->f0x170_8;
                    v5 = ((uint8_t)v6 << 1) + 1;
                }
                v1->f0x170_8 = (v4 & 0xfc) | v5;
                return v6;
            }
        }
    }
    if (a1->f0x30_8 == 3) {
        v7 = sub_144f20050(a1->f0x9c_32);
        if (v7 != 0) {
            return sub_14060de00(v7 + 24, a2, 2);
        }
    }
    return 0;
}
