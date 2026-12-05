#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab23c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/141614630.h"
#include "unsorted/1450a9db0.h"

int32_t sub_144ab23c0(struct s_144ab23c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141614b50_1 *v2;

    if (a1 != NULL) {
        v1 = sub_1450ab0d0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_141614b50_1 *)sub_140081790(a2);
            if (v2 != NULL) {
                return sub_141614b50(v1 + 400, v2, &g_14abb6900, 0);
            }
        }
    }
    return 0;
}
