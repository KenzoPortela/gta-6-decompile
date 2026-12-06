#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a3fe00.h"
#include "unsorted/140001000.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/1406bd310.h"
#include "unsorted/140d9b320.h"
#include "unsorted/141c80a00.h"
#include "unsorted/145073c10.h"

uint64_t sub_144a3fe00(void *a1)
{
    struct s_141c80a00_0 *v1;
    void *v2;
    float v3;

    v1 = (struct s_141c80a00_0 *)sub_140d9b720(sub_145073c10());
    if (v1 == NULL) {
        v1 = (struct s_141c80a00_0 *)sub_1406becf0();
        v2 = a1 + 8;
    } else {
        v2 = a1 + 4;
    }
    if (v1 != NULL) {
        v3 = *(float_u *)v2;
        if (v3 > 1e-6f) {
            v1 = (struct s_141c80a00_0 *)sub_14030a660(v1, *(uint32_u *)a1, v3, 1, 0);
        }
    }
    return (uint64_t)v1;
}
