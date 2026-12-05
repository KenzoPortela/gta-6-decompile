#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141891660.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/140d11850.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/1418916e0.h"
#include "unsorted/142fe8fb0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145310cd0.h"

void sub_141891660(struct s_141891660_0 *a1, uint32_t a2)
{
    struct s_144fa4d10_0 *v1;
    uint64_t v2;
    struct s_141891660_32 *v3;
    uint32_t local_24;

    a1->f0xd8_32 = a2;
    v1 = (struct s_144fa4d10_0 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1418916e0(a1);
    if ((uint32_t)v2 != 0) {
        sub_140d154f0(a1, &local_24);
        v3 = (struct s_141891660_32 *)sub_1411ffe60(local_24);
        if (v3 != NULL) {
            if ((*(uint8_t *)(v3->f0x10_64 + 868) & 2) == 0) {
                return;
            }
        }
        sub_142feb220(v1, (uint32_t)v2); return;
    }
    return;
}
