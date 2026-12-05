#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8be10.h"
#include "unsorted/140d30730.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/14520aef0.h"

void sub_141f8be10(uint32_t a1)
{
    uint64_t v1, v3, v6;
    uint16_t v2;
    void *v4;
    struct s_141f8be10_32 *v5;
    uint32_t v7;

    v1 = *(uint64_u *)&g_14764b578 + (uint64_t)a1 * 8199;
    v2 = *(uint16_u *)(v1 + 5);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)(v1 + (v3 << 3));
        v5 = (struct s_141f8be10_32 *)sub_14520aef0(*(uint32_u *)(v4 + 7));
        for (;;) {
            v5 = (struct s_141f8be10_32 *)sub_140f32450(v5->f0x108_16);
            if (v5 == NULL) {
                *(uint32_u *)(v4 + 11) = 0x3adb3357;
                break;
            }
            v6 = 0;
            do {
                if (v3 == v6) goto continue_141f8be63;
                v7 = *(uint32_u *)(v1 + (v6 << 3) + 7);
                if (v7 == v5->f0xe0_32) {
                    *(uint32_u *)(v4 + 11) = v7;
                    goto break_141f8be71;
                }
            continue_141f8be63:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
    break_141f8be71:
        v3 = v3 + 1;
    } while (v3 != v2);
    return;
}
