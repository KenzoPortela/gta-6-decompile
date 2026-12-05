#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145055e20.h"
#include "unsorted/140049600.h"
#include "unsorted/14019aea0.h"
#include "unsorted/14019b050.h"
#include "unsorted/140233970.h"
#include "unsorted/14239abd0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/1456aa7e0.h"

void sub_145055e20(struct s_145055e20_0 *a1, struct s_145055e20_1 *a2, struct s_145055e20_2 *a3)
{
    uint64_t v1, v5, v6, v7, v9;
    void *v2;
    uint8_t v3;
    uint32_t v4, v8;

    a3->f0x0_32 = 0;
    a3->f0x4_16 = 0xff00;
    if (a1 == NULL) {
        if (a2 == NULL) {
            return;
        }
        v1 = (uint64_t)a2->f0x68_32 | 0xff0200000000;
    } else {
        v2 = (void *)a1->f0x8_64;
        v3 = *(uint8_t *)(v2 + 28);
        if (v3 > 40 || !(((uint64_t)0x3f60000ff >> ((uint64_t)v3 & 0x3f)) & 1)) {
            if (v3 != 11) {
                v4 = (uint64_t)v3 - 12;
                if (v4 > 9) {
                    if (v3 != 35 && v3 != 40) {
                        v5 = 255;
                        v6 = 0;
                        v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                        a3->f0x0_64 = v1;
                        return;
                    }
                } else {
                    switch ((uint64_t)v4) {
                    case 0: case 1: case 2: case 3:
                        v5 = 255;
                        v6 = *(uint8_t *)(v2 + 29);
                        v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                        a3->f0x0_64 = v1;
                        return;
                    case 4:
                        v7 = sub_144ed9290(*(uint8_t *)(v2 + 29));
                        v5 = 255;
                        v6 = (uint32_t)v7;
                        v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                        a3->f0x0_64 = v1;
                        return;
                    case 5: case 6:
                        v5 = 255;
                        v6 = 0;
                        v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                        a3->f0x0_64 = v1;
                        return;
                    case 7: case 8: case 9:
                        break;
                    default:
                        __unreachable();
                    }
                }
                v7 = sub_1456aa7e0(*(uint8_t *)(v2 + 29));
                v5 = 255;
                v6 = (uint32_t)v7;
                v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                a3->f0x0_64 = v1;
                return;
            }
            v6 = *(uint8_t *)(v2 + 29);
            v8 = v6 - 7;
            if (v8 > 8) {
                v5 = 255;
                v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                a3->f0x0_64 = v1;
                return;
            }
            switch ((uint64_t)v8) {
            case 0: case 2: case 3:
                v5 = 0;
                v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                a3->f0x0_64 = v1;
                return;
            case 1:
                v5 = 1;
                v6 = 8;
                v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                a3->f0x0_64 = v1;
                return;
            case 4: case 5:
                v9 = sub_14019b050(v2);
                break;
            case 6:
                v5 = 255;
                v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
                a3->f0x0_64 = v1;
                return;
            case 7: case 8:
                v9 = sub_14019aea0(v2);
                break;
            default:
                __unreachable();
            }
            v5 = (uint32_t)v9;
        } else {
            v6 = (uint32_t)sub_144ed9290(*(uint8_t *)(v2 + 29));
            v5 = 255;
        }
        v1 = (uint32_t)v6 | (v5 << 40) | 0x100000000;
    }
    a3->f0x0_64 = v1;
    return;
}
