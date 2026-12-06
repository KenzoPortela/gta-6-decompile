#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc8db0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140cb1a80.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144e4cd10.h"

void sub_142bc8db0(struct class_14633aab0 *a1, struct s_142bc8db0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_58[34];

    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 128;
    v2 = 0;
    v3 = 0;
    do {
        sub_144da60a0(local_58, v1 + (uint64_t)a1->f0x78_32 * 48, 0, *(uint32_u *)(a2->f0x0_64 + (v2 << 2)));
        if (*(uint8_t *)&local_58[33] != 0) goto continue_b7;
        if ((v3 & 1) == 0) {
            sub_144e4cf80(v1 + (uint64_t)a1->f0x78_32 * 48);
        }
        sub_140cb1a80(*(uint64_u *)&local_58[8]);
        sub_144db7670(local_58);
        v3 = 1;
        if (*(uint8_t *)&local_58[33] == 0) {
            do {
                sub_140cb1a80(*(uint64_u *)&local_58[8]);
                sub_144db7670(local_58);
            } while (*(uint8_t *)&local_58[33] != 1);
        }
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < a2->f0x8_32);
    return;
}
