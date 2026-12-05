#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143202a60.h"
#include "unsorted/140678010.h"
#include "unsorted/140da58e0.h"

void sub_143202a60(struct s_143202a60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2;
    struct s_143202a60_32 *v3;
    uint32_t v4;

    v1 = a5;
    if (v1 > 511) {
        if (v1 != 512) {
            if (v1 != 32768 || a1 == NULL) {
                return;
            }
            v2 = sub_140678650((void *)a1 + 8144);
            a1->f0x1b8_32 = ((uint32_t)(uint8_t)v2 << 18) | (a1->f0x1b8_32 & 0xfffbffff);
            return;
        }
    } else if (v1 != 16 && v1 != 128) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v3 = (struct s_143202a60_32 *)a1->f0x27d0_64;
    if (v3 != NULL) {
        if ((v3->f0x171_8 & 2) != 0) {
            if ((uint8_t)sub_140678650((void *)a1 + 8144) != 0) {
                v4 = a1->f0x1b8_32 | 0x40000;
                a1->f0x1b8_32 = v4;
                return;
            }
        }
    }
    v4 = a1->f0x1b8_32 & 0xfffbffff;
    a1->f0x1b8_32 = v4;
    return;
}
