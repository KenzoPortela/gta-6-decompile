#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142060490.h"
#include "unsorted/140001000.h"
#include "unsorted/1401c0050.h"
#include "unsorted/1413b2770.h"
#include "unsorted/1413b3550.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f2e0.h"

int32_t sub_142060490(uint32_t a1, struct s_142060490_1 *a2)
{
    struct s_142060490_32 *v1;
    uint64_t v2;

    v1 = (struct s_142060490_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL && (v1->f0x121_8 & 0x10) != 0) {
        v2 = v1->f0xb0_64;
        if (v2 != 0) {
            if (sub_144dc3fe0(a2->f0x9c_32) != 0) {
                return sub_1413b3550(a2, sub_1413b2eb0(v2), 0);
            }
        }
    }
    return 0;
}
