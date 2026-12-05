#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd7c80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140193d70.h"
#include "unsorted/14153bfa0.h"

int8_t sub_141fd7c80(struct s_141fd7c80_0 *a1, struct s_140193d70_0 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_140193d70(a2, a3, 1);
    return (a1->f0x82c_32 >> ((uint32_t)v1 & 0x1f)) & 1;
}
