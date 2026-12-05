#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419c0dc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"

void sub_1419c0dc0(struct class_146647b60 *a1, struct s_1419c0dc0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_1419c0dc0_32 *v4;

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 == NULL || v4->f0x8_64 == 0) goto continue_b7;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(v4);
        } else {
            ((fn_t)v6)(v5, v4);
        }
    continue_b7:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
