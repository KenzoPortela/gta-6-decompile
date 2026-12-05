#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c1940.h"
#include "unsorted/140001000.h"
#include "unsorted/140462220.h"
#include "unsorted/140b1c260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/14575ab80.h"
#include "unsorted/14575abb0.h"

void sub_1457c1940(struct s_1457c1940_0 *a1)
{
    uint32_t v1;
    struct s_1457c1940_32 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v2 = (struct s_1457c1940_32 *)sub_144da6540(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_14575ab80(v2->f0x1e4_32) != 0) {
                sub_14575abb0(a1, (void *)v2 + 160, *(uint8_t *)&g_149e42252); return;
            }
        }
    }
    return;
}
