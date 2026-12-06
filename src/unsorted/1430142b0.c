#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430142b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1424e2c20.h"
#include "unsorted/144fc6490.h"

int32_t sub_1430142b0(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v8;
    struct s_1430142b0_32 *v2;
    void *v5, *v6;
    struct s_1430142b0_33 *v7;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v1 = (rsi & 0xffffffffffffff00) | 1;
                v6 = v5 + v3 * v2->f0x8_32;
                if (*(uint8_t *)(v6 + 250) != 0) {
                    return v1;
                }
                v7 = *(ptr_u *)(v6 + 32);
                if ((uint8_t)sub_144fc6490(v7->f0x5c_32) == 0) {
                    v8 = *(uint32_u *)(v6 + 156);
                    if ((uint8_t)sub_1424e2c20(v8) == 0) {
                        if ((uint8_t)sub_1412c5350(v7, v8) == 0) {
                            v1 = 0;
                        }
                    }
                }
            }
        }
    }
    return v1;
}
