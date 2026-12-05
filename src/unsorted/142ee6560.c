#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee6560.h"
#include "unsorted/140001000.h"
#include "unsorted/140100770.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/143065000.h"

int8_t sub_142ee6560(struct s_142ee6560_0 *a1)
{
    uint64_t v1;
    struct s_142ee6560_32 *v2;

    v1 = sub_140d52a40(a1, 2, 1, 2);
    v2 = (struct s_142ee6560_32 *)a1->f0x130_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v1 = (uint32_t)v1 - (uint32_t)sub_143065000(v2);
    }
    return (uint32_t)v1 == 1;
}
