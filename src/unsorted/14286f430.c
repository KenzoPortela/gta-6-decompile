#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14286f430.h"
#include "unsorted/140001000.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/141c80a00.h"
#include "unsorted/145073c10.h"

void sub_14286f430(uint32_t a1)
{
    struct s_141c80a00_0 *v1;

    v1 = (struct s_141c80a00_0 *)sub_14286f470();
    if (v1 != NULL) {
        sub_14030a660(v1, a1, 1.0f, 1, 0);
    }
    return;
}

void *sub_14286f470(void)
{
    return *(ptr_u *)(sub_145073c10() + 2320);
}
