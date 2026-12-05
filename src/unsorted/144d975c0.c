#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d975c0.h"
#include "unsorted/140006410.h"
#include "unsorted/1406ab7d0.h"
#include "unsorted/1406ab800.h"
#include "unsorted/144074740.h"

int32_t sub_144d975c0(struct class_1465a06b0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_144d975c0_32 *v3;
    void *v5;
    uint32_t v6;

    v1 = 61;
    while ((uint32_t)v1 != 60) {
        v2 = a1->f0x490_32;
        if (v2 < 1) {
            v3 = (struct s_144d975c0_32 *)a1->f0x8_64;
            v4 = v3->f0x20_32;
            if (v4 >= (int32_t)v3->f0x24_32) {
                v1 = sub_1406ab7d0(v3);
            } else {
                v5 = (void *)v3->f0x10_64;
                v3->f0x20_32 = v4 + 1;
                v1 = *(uint8_t *)(v5 + v4);
            }
            if (a1->f0x52c_32 != 0) {
                v1 = sub_144074740(a1, (uint8_t)v1);
            }
            if ((uint32_t)v1 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
                v1 = 13;
            } else if ((uint32_t)v1 == -1) {
                a1->f0x536_8 = 1;
                break;
            }
        } else {
            v6 = v2 - 1;
            v1 = *(uint8_t *)((void *)a1 + v6 + 144);
            a1->f0x490_32 = v6;
        }
    }
    return v1;
}
