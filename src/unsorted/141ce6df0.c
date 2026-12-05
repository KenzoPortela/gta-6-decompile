#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce6df0.h"
#include "unsorted/14292b600.h"

int32_t sub_141ce6df0(struct class_146301540 *a1, uint64_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 == 0;
    if (((a1 == NULL) | v1) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v2 = sub_14292d370(a1, a2 + 96);
        if ((uint8_t)v2 == 0) {
            __trap("bp");
        }
    }
    return v2;
}
