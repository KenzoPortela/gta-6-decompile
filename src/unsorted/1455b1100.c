#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b1100.h"
#include "unsorted/140007c20.h"
#include "unsorted/140076c60.h"
#include "unsorted/14517eba0.h"

int8_t sub_1455b1100(struct s_1455b1100_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint8_t v5;

    v1 = a1->f0x4b4_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)((void *)a1 + v2 + 1208);
            if (v3 >= 0x10000) {
                v4 = sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v3);
                if (v4 != 0) {
                    v5 = 1;
                    break;
                }
            }
            v2 = v2 + 4;
            if ((uint64_t)v1 << 2 == v2) {
                v5 = 0;
                break;
            }
        }
    } else {
        v5 = 0;
    }
    return v5;
}
