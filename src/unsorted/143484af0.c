#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143484af0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/143482600.h"
#include "unsorted/144da10f0.h"

int32_t sub_143484af0(struct s_143484af0_0 *a1)
{
    struct s_143484af0_32 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_143484af0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x3c3_8 & 8) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x1b0000) {
                    return 0;
                }
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
        }
    }
    if ((uint8_t)sub_140bc2050(a1) != 0) {
        if ((uint8_t)sub_143484660(a1, 0.6f) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140702490(a1->f0x9c_32, 500, 0) != 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
