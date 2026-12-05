#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501d2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/140152d80.h"
#include "unsorted/140162d80.h"
#include "unsorted/14030b630.h"
#include "unsorted/141307e40.h"
#include "unsorted/1413fff60.h"
#include "unsorted/141533320.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1453df200.h"

void sub_14501d2b0(struct s_14501d2b0_0 *a1)
{
    void *v1, *v3;
    struct s_140152d80_0 *v2;
    struct s_14501d2b0_32 *v4;
    struct s_141307e40_0 *v5;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_140152d80_0 *)sub_144e8f430(v1, *(uint32_u *)&g_149f14904);
    if (v2 != NULL) {
        sub_140152d80(v2, __noarg);
    }
    v3 = (void *)a1->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14501d2b0_32 *)sub_144e8f430(v3 + 16, *(uint32_u *)&g_14999adfc);
    if (v4 != NULL && (v4->f0x50_8 & 2) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v5 = *(ptr_u *)&g_1492549f0;
            if (v5 != NULL) {
                sub_141307e40(v5, a1); return;
            }
        }
    }
    return;
}
