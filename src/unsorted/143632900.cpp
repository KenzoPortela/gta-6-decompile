#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143632900.h"
#include "unsorted/140007b80.h"
#include "unsorted/140066af0.h"

void class_146480630::vf6(struct s_140007b80_0 *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = v2;
    do {
        v4 = *(uint64_u *)(((char *)(v3)) + 16);
        if (v4 == 0) goto continue_b7;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v4);
        } else {
            v7 = ((fn_t)v6)(v5, v4);
        }
        if ((uint8_t)v7 == 0) break;
    continue_b7:
        v3 = ((char *)(v3)) + 88;
    } while ((uint64_t)v3 != (uint64_t)v1 * 88 + (uint64_t)v2);
    return;
}
