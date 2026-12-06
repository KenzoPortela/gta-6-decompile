#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c4ce50.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/141e6bd80.h"
#include "unsorted/142e61bb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457953e0.h"

void sub_145c4ce50(uint32_t a1)
{
    struct s_141e6bd80_0 *v1;

    v1 = *(ptr_u *)&g_148765820;
    if (v1 == NULL) {
        v1 = (struct s_141e6bd80_0 *)sub_144d9c160(24, 8);
        if (v1 != NULL) {
            sub_145795680(v1);
        }
        *(ptr_u *)&g_148765820 = v1;
    }
    if (a1 != 8) {
        return;
    }
    sub_141e6bd80(v1); return;
}
