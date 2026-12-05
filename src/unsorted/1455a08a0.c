#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a08a0.h"
#include "unsorted/144da2980.h"

int32_t sub_1455a08a0(struct s_144da2980_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1455a08a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v8, v10;
    uint32_t v6, v7, v9;

    v1 = (struct s_1455a08a0_32 *)sub_144da2980(a1);
    if (a3 == 0) {
        return 0;
    }
    v2 = v1->f0x7e_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x7c_16;
    v4 = v1->f0x38_64 + (v3 << 3) + 4;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(a2 + (v5 << 2));
        v8 = 0;
        do {
            if (*(uint32_u *)(v4 + (v8 << 3)) != v7) goto continue_1455a0916;
            v9 = v6 + 1;
            *(uint32_u *)(a4 + ((uint64_t)v6 << 2)) = v3 + v8;
            if ((uint32_t)(v8 + 1) >= v2) {
                v6 = v9;
                break;
            }
            for (;;) {
                if (*(uint32_u *)(v4 + (v8 << 3) + 8) != v7) {
                    v6 = v9;
                    goto break_b6;
                }
                v6 = v9 + 1;
                v10 = v8 + 1;
                *(uint32_u *)(a4 + ((uint64_t)v9 << 2)) = v3 + 1 + v8;
                if ((uint64_t)v2 - 1 == v10) goto break_b6;
                v8 = v10;
                v9 = v6;
            }
        continue_1455a0916:
            v8 = v8 + 1;
        } while (v2 != v8);
    break_b6:
        v5 = v5 + 1;
    } while (v5 != a3);
    return v6;
}
