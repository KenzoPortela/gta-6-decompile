#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143065780.h"
#include "unsorted/140001000.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1414d95b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int8_t sub_143065780(void *a1, struct s_143065780_1 *a2)
{
    struct s_143065780_32 *v1;
    uint64_t v2, v6;
    int32_t v3, v7;
    uint8_t v4;
    struct s_143065780_33 *v5;

    *(uint8_t *)a1 = 0;
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_143065780_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e92640((void *)v1 + 288, 347);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    v4 = 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = (void *)v1 + 424;
    v6 = v3;
    do {
        if ((v5->f0x0_32 ^ (uint32_t)v2) > 255) goto continue_1430657fb;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0x2c308702) goto continue_1430657fb;
        if (v7 < 0) {
            *(uint64_u *)a1 = v5->f0x8_64;
            return v4;
        }
        *(uint8_t *)a1 = v5->f0x8_8;
        return v4;
    continue_1430657fb:
        v5 = (void *)v5 + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    return v4;
}
