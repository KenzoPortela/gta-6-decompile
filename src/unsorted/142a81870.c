#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a81870.h"

int8_t sub_142a81870(void *a1, struct s_142a81870_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x1348_8;
    a2->f0x1348_8 = (*(uint8_t *)a1 << 1) | a2->f0x1348_8 | 1;
    return v1;
}
