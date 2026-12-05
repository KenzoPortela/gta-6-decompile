#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b64300.h"
#include "unsorted/14000cce0.h"
#include "unsorted/144d9a260.h"

void sub_143b64300(uint64_t a1, struct s_143b64300_1 *a2)
{
    uint16_t v1;
    struct s_143b64300_32 *v2, *v3;
    void *v4, *v7;
    uint32_t v5;
    uint64_t v6, v8;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143b64300_32 *)a2->f0x8_64;
    v3 = v2;
    do {
        v4 = (void *)v3->f0x10_64;
        v5 = v3->f0xc_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (*(uint16_u *)(v7 + 18) == 0) goto continue_b7;
                v8 = *(uint64_u *)(v7 + 8);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b7:
                v6 = v6 + 24;
            } while ((uint64_t)v5 * 24 != v6);
            v4 = (void *)v3->f0x10_64;
        }
        v3->f0xc_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v3->f0x8_32 = 0;
        v3->f0x10_64 = 0;
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != (uint64_t)v1 * 24 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
