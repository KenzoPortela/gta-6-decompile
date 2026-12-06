#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207a310.h"
#include "unsorted/14109db10.h"
#include "unsorted/144d9a260.h"

struct class_14652d200 *sub_14207a310(void)
{
    struct class_14652d200 *v1;

    v1 = (struct class_14652d200 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_16 = 0;
        v1->f0xa_8 = 0;
        v1->vt = (void *)&g_14652d200;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
