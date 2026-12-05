#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f65d50.h"
#include "unsorted/140471fc0.h"

void sub_144f65d50(void)
{
    sub_144f65d60(); return;
}

void sub_144f65d60(void)
{
    void *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(g_1477aebf4 + (*(uint8_t *)(v1 + 4368) + (uint64_t)*(uint8_t *)(v1 + 4756))) = 0;
    return;
}
