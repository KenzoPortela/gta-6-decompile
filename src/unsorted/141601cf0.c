#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141601cf0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141601940.h"
#include "unsorted/141601e30.h"
#include "unsorted/144ec8b40.h"

void sub_141601cf0(struct class_1461b6df0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v10;
    uint64_t v6, v7, v8;

    v1 = a1->f0x70_32;
    v2 = (void *)a1->f0x78_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 656;
    v7 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_141601e20(v2 + 8 + v8);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b15;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) {
                        v9 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        continue_b15:
            v8 = (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf) * 40 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    if (a1->f0x3d_8 != 0) {
        sub_144ec8b40();
        v10 = (void *)sub_141601b80();
        sub_14059b720(v10, a1->f0x68_32);
        sub_1411cf300(a1); return;
    }
    return;
}

void sub_141601e20(void *a1)
{
    sub_141601e30(a1 + 8); return;
}
