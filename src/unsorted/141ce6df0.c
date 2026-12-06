#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce6df0.h"
#include "unsorted/14292b600.h"

void sub_141ce6df0(struct class_146301540 *a1, uint64_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) == 0) {
        if ((uint8_t)sub_14292d370(a1, a2 + 96) == 0) {
            __trap("bp");
        }
    }
    return;
}
