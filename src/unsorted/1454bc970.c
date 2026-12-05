#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bc970.h"
#include "unsorted/1403ac810.h"
#include "unsorted/144e98ba0.h"

void sub_1454bc970(uint32_t a1)
{
    struct s_1454bc970_32 *v1;
    struct s_1454bc970_33 *v2;
    uint16_t v3;
    void *v4, *v8;
    uint64_t v5;
    float v6, v9;
    uint8_t v7;

    v1 = (struct s_1454bc970_32 *)sub_144e98ba0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1454bc970_33 *)v1->f0xa0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0xc0_64;
    v5 = 0;
    v6 = 3.4028235e38f;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v5);
        if (v8 == NULL) goto continue_b7;
        v9 = *(float_u *)v8;
        if (v6 > v9) {
            v6 = v9;
            v7 = 1;
        }
    continue_b7:
        v5 = v5 + 64;
    } while ((uint32_t)v3 << 6 != v5);
    return;
}
