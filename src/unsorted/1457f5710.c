#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f5710.h"
#include "unsorted/140006410.h"
#include "unsorted/140048b50.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/1414e7f30.h"
#include "unsorted/141972c90.h"

void sub_1457f5710(uint64_t a1, uint64_t a2)
{
    struct s_140048b50_0 *v1;

    v1 = (struct s_140048b50_0 *)sub_141972d70("common:/data/levels/americas/fallback_heightmap.dat", (a2 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return;
    }
    sub_1414e81a0(&g_1476d58d0, v1);
    sub_140048b50(v1); return;
}
