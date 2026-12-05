#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be6400.h"
#include "unsorted/140001000.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/144e52860.h"

void sub_144be6400(struct s_144be6400_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v1) != 0) {
            sub_140dd3320(v1, a2, 0); return;
        }
    }
    return;
}
