#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214ff60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1412877f0.h"
#include "unsorted/141287800.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"

void sub_14214ff60(struct s_144ede720_0 *a1, struct s_14214ff60_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141287810_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141287810_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_141287800(v1, local_c); return;
        }
    }
    return;
}
