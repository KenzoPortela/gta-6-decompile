#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8ece0.h"
#include "unsorted/140001000.h"
#include "unsorted/140b4a300.h"
#include "unsorted/144e23700.h"
#include "unsorted/1450f8100.h"

void sub_145e8ece0(struct s_145e8ece0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 != NULL) {
        if ((uint16_t)sub_1450f8100(a2) != 0xffff) {
            v1 = a1->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v1) == 0) {
                sub_140b4b170(v1, a2); return;
            }
        }
    }
    return;
}
