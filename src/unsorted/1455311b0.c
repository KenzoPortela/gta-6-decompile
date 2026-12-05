#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455311b0.h"
#include "unsorted/14011ca30.h"
#include "unsorted/144dee940.h"

int32_t sub_1455311b0(void *a1)
{
    struct s_1455311b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455311b0_32 *)sub_144dee940(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xe_8 >> 7;
    }
    return v2;
}
