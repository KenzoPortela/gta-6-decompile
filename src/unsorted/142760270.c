#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142760270.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400bad30.h"
#include "unsorted/14120a590.h"

int32_t sub_142760270(struct s_142760270_0 *a1, struct s_14120a5a0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 - 96;
    sub_14120a5a0(v1, a2);
    v2 = sub_1400bad30(v1);
    a1->f0x8_8 = v2;
    return v2;
}
