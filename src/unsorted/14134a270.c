#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134a270.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400682f0.h"

int16_t sub_14134a270(struct s_14134a270_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    struct s_14134a270_32 *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x8_64 + v2;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v6->f0x8_32 = *(uint32_u *)(v5 - 8);
            v4 = a1->f0x10_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return v4;
}
