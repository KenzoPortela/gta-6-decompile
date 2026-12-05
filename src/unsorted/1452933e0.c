#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452933e0.h"
#include "unsorted/140001000.h"

int8_t sub_1452933e0(struct s_1452933e0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x4_32 >> (a2 & 0x1f)) & 1;
}
