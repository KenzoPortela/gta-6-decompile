#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210bb40.h"
#include "unsorted/14078b8f0.h"
#include "unsorted/1416286d0.h"
#include "unsorted/144dd7160.h"

void sub_14210bb40(uint32_t a1)
{
    struct s_14210bb40_32 *v1;
    uint8_t v2;

    v1 = (struct s_14210bb40_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x4b1_8;
        if ((v2 & 2) != 0 && (v2 & 1) != 0) {
            sub_1416286d0((void *)v1 + 96); return;
        }
    }
    return;
}
