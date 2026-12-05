#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b94b90.h"
#include "unsorted/140350610.h"

int8_t sub_144b94b90(struct s_144b94b90_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint8_t v4, v6, v7, v8;

    v1 = a1->f0x1264_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1268_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v2 + v3;
            if (*(uint8_t *)(v5 + 9) != 1) {
                if ((v4 & 1) == 0) {
                    v4 = 0;
                } else {
                    v4 = *(uint8_t *)(v5 + 8);
                }
            } else {
                v6 = 1;
                if ((v4 & 1) == 0) {
                    v4 = *(uint8_t *)(v5 + 8);
                } else {
                    v4 = v6;
                }
            }
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) {
                v7 = v4 << 2;
                break;
            }
        }
    } else {
        v7 = 0;
    }
    v8 = (a1->f0x12e1_8 & 0xfb) + v7;
    a1->f0x12e1_8 = v8;
    return v8;
}
