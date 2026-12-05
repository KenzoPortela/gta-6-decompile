#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423639a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140392de0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140dc3f60.h"
#include "unsorted/14104bc70.h"
#include "unsorted/141081000.h"
#include "unsorted/144d9dab0.h"

struct s_14104bc70_0 *sub_1423639a0(struct s_140dc3f60_0 *a1)
{
    struct s_14104bc70_0 *v1;
    uint32_t v2;

    v1 = (struct s_14104bc70_0 *)sub_140dc3f60(a1, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_140392df0(v1, a1) != 0) {
            sub_140004b40(&g_1476d55a8);
            v2 = *(uint32_u *)&g_1476d559c;
            sub_144d9dab0(&g_1476d55a8);
            if (v2 != 0) {
                sub_141081000();
            }
        }
    }
    return v1;
}
