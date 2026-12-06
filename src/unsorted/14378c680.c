#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378c680.h"
#include "unsorted/14493fff0.h"
#include "unsorted/144940010.h"
#include "unsorted/144d9a260.h"

void *sub_14378c680(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32, 4);
    if (v1 != NULL) {
        sub_14378c6c0(v1);
    }
    return v1;
}

void sub_14378c6b0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14378c6c0(a2); return;
}

void *sub_14378c6c0(void *a1)
{
    *(uint8_t *)a1 = 0;
    sub_14493fff0(a1 + 4);
    sub_144940010(a1 + 16);
    return a1;
}
