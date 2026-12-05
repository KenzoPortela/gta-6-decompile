#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501c1e0.h"
#include "unsorted/140031a00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144ecac80.h"
#include "unsorted/14501c2d0.h"
#include "unsorted/14501c300.h"
#include "unsorted/14501c400.h"
#include "unsorted/14501c6b0.h"

uint64_t sub_14501c1e0(void *a1, uint16_t a2, struct s_14501c1e0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v9, v11;
    void *v4, *v5;
    uint16_t v7;
    struct s_14501c300_1 *v8;
    uint8_t v10;

    v1 = a5;
    v2 = a4;
    v3 = *(uint16_u *)(a3->f0x10_64 + v2 * 12 + 4) - (uint32_t)a2;
    v4 = a1 + v3 * 24;
    v5 = v4 + 12;
    if (*(uint32_u *)v5 == 0) {
        return v3 * 3;
    }
    v6 = 0;
    do {
        v7 = *(uint16_u *)(*(uint64_u *)(v4 + 16) + (v6 << 1));
        v8 = (struct s_14501c300_1 *)sub_14501c2d0(a3, v7, a4);
        v9 = sub_14501c400(a3, v8, v7, a4, v1);
        v10 = (uint8_t)sub_14501c300(a3, v8, v7, a4, v1);
        if (((uint8_t)v9 & v10) != 0) goto continue_b3;
        if ((uint8_t)v9 != 0) {
            sub_14501cc60(a3, v8, v7, v2);
        } else if (v10 != 0) {
            sub_14014fe30(a3, v7, a4, v1);
        }
    continue_b3:
        v11 = *(uint32_u *)v5;
        v6 = v6 + 1;
    } while (v6 < v11);
    return v11;
}
