#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142262b70.h"
#include "unsorted/140004b40.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/14031f740.h"
#include "unsorted/144d9dab0.h"

int8_t sub_142262b70(struct s_142262b70_0 *a1, uint32_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2) == 0;
    sub_144d9dab0(v1);
    return v2;
}
