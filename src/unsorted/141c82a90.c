#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c82a90.h"
#include "unsorted/140531240.h"
#include "unsorted/140604e10.h"
#include "unsorted/140d2fc30.h"
#include "unsorted/141b16390.h"
#include "unsorted/144fd5f50.h"

void sub_141c82a90(struct class_146395130 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x7790_32 == 0) {
        sub_140d2fdb0(sub_141b16390(a1, 0xc0000001), a2); return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_1463950d0 + v1);
        if ((uint8_t)sub_144fd5f50(v2) == 0) goto continue_b5;
        if ((uint8_t)sub_140604e10(a1, v2) != 0) {
            sub_140d2fdb0(sub_141b16390(a1, v2), a2);
        }
    continue_b5:
        v1 = v1 + 4;
    } while (v1 != 92);
    return;
}
