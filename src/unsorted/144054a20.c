#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144054a20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144d9a260.h"

void sub_144054a20(void)
{
    struct s_144054a20_32 *v1;

    v1 = (struct s_144054a20_32 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->f0x50_32 = 0;
        v1->f0x58_32 = 0;
        *(uint128_u *)((void *)v1 + 4) = 0;
    }
    return;
}
