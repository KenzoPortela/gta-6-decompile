#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389dd90.h"
#include "unsorted/144e4f2e0.h"

void sub_14389dd90(uint32_t a1, uint8_t a2)
{
    struct s_14389dd90_32 *v1;
    struct s_14389dd90_33 *v2;

    v1 = (struct s_14389dd90_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14389dd90_33 *)v1->f0xd8_64;
        if (((v2 != NULL) & (v1->f0x121_8 >> 2)) == 1) {
            v2->f0x286_8 = a2;
        }
    }
    return;
}
