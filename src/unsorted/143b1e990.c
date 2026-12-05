#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b1e990.h"
#include "unsorted/140164010.h"
#include "unsorted/143b1ca00.h"
#include "unsorted/144d9a260.h"

void sub_143b1e990(uint64_t a1, struct s_143b1e990_1 *a2)
{
    uint16_t v1, v4, v7, v10;
    void *v2;
    uint64_t v3, v5, v6, v8, v9, v11, v12;

    v1 = a2->f0x7a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x70_64;
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v3 + 24));
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0x62_16;
    if (v4 != 0) {
        v5 = a2->f0x58_64;
        v6 = 8;
        for (;;) {
            sub_143b1d230(v5 + v6);
            if ((uint64_t)v4 * 0xffffffffffffff70 + v6 != -136) {
                v6 = v6 + 144;
            } else {
                break;
            }
        }
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v7 = a2->f0x3a_16;
    if (v7 != 0) {
        v8 = a2->f0x30_64;
        v9 = 8;
        for (;;) {
            sub_143b1d2f0(v8 + v9);
            if ((uint64_t)v7 * 0xffffffffffffff90 + v9 != -104) {
                v9 = v9 + 112;
            } else {
                break;
            }
        }
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v10 = a2->f0x22_16;
    if (v10 == 0) {
        return;
    }
    v11 = a2->f0x18_64;
    v12 = 8;
    for (;;) {
        sub_143b1d400(v11 + v12);
        if ((uint64_t)v10 * 0xffffffffffffffc8 + v12 != -48) {
            v12 = v12 + 56;
        } else {
            break;
        }
    }
    if (v11 != 0) {
        sub_144d9c130(v11); return;
    }
    return;
}
