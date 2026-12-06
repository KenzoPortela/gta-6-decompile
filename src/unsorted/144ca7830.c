#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca7830.h"
#include "unsorted/1448bf210.h"
#include "unsorted/144d9a260.h"

struct class_14671dfe8 *sub_144ca7830(void)
{
    struct class_14671dfe8 *v1;

    v1 = (struct class_14671dfe8 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671dfe8;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
