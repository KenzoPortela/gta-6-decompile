#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14152d030.h"
#include "unsorted/14006d070.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1455201e0.h"

int32_t sub_14152d030(uint32_t a1)
{
    uint64_t rsi;
    struct s_14152d030_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v6, v9;
    void *v5;
    struct s_14152d030_33 *v7;
    uint8_t v8;

    v1 = (struct s_14152d030_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x644_32;
        if (v3 == 0) {
            v4 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v5 = (void *)v1->f0x648_64;
            if ((uint8_t)sub_1455201e0(v3, v5, 0) == 0) {
                v6 = sub_1455201e0(v3, v5, 1);
                v4 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
            } else {
                v4 = 0;
            }
        }
        v7 = (struct s_14152d030_33 *)v1->f0x660_64;
        if (v7 == NULL) {
            v8 = 1;
        } else {
            v9 = sub_1450aae20(v7->f0xc4_32);
            v8 = (uint8_t)v9 ^ 1;
        }
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v8);
    }
    return v2;
}
