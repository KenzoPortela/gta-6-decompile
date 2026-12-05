#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143177680.h"
#include "unsorted/140787e30.h"
#include "unsorted/14148de20.h"
#include "unsorted/144d9a260.h"

void sub_143177680(uint64_t a1, struct s_143177680_1 *a2)
{
    uint16_t v1, v4;
    struct s_143177680_32 *v2, *v3;
    uint64_t v5, v6;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143177680_32 *)a2->f0x8_64;
    v3 = v2;
    do {
        v4 = v3->f0x22_16;
        if (v4 == 0) goto continue_b7;
        v5 = v3->f0x18_64;
        v6 = 8;
        for (;;) {
            sub_14148e130(v5 + v6);
            if ((uint64_t)v4 * 0xffffffffffffffe8 + v6 != -16) {
                v6 = v6 + 24;
            } else {
                break;
            }
        }
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b7:
        v3 = (void *)v3 + 40;
    } while ((uint64_t)v3 != (uint64_t)v1 * 40 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
