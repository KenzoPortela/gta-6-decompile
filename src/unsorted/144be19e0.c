#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be19e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140fbdbc0.h"
#include "unsorted/1452da260.h"

void sub_144be19e0(struct s_1452da260_0 *a1, uint8_t a2)
{
    struct s_144be19e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be19e0_32 *)sub_1452da260(a1);
        if (v1 != NULL) {
            v1->f0x15d4_32 = (v1->f0x15d4_32 & 0xffffffbf) | ((uint32_t)a2 << 6);
        }
    }
    return;
}
