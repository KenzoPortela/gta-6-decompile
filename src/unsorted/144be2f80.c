#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be2f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140b44d10.h"

void sub_144be2f80(struct s_144be2f80_0 *a1, uint32_t a2)
{
    struct s_1403e6780_0 *v1;
    struct s_144be2f80_32 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1403e6780_0 *)sub_1403e6730(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144be2f80_32 *)sub_1403e6780(v1, 1);
            if (v2 != NULL) {
                v2->f0x1030_32 = a2;
            }
        }
    }
    return;
}
