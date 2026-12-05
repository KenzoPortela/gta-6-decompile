#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ad1930.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/140bd31e0.h"
#include "unsorted/144d9dab0.h"

void *sub_141ad1930(struct s_141ad1930_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_141ad1930_32 *v2;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = (struct s_141ad1930_32 *)a1->f0x30_64;
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0xc_32 == a2) break;
        v2 = (struct s_141ad1930_32 *)v2->f0x28_64;
    }
    sub_144d9dab0(v1);
    return (void *)v2;
}
