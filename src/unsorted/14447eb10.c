#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447eb10.h"
#include "unsorted/140638570.h"
#include "unsorted/141b16440.h"
#include "unsorted/1456be3e0.h"

uint64_t sub_14447eb10(uint32_t a1)
{
    struct s_14447eb10_32 *v1;

    v1 = *(ptr_u *)&g_14aad4500;
    if (v1 == NULL || v1->f0x20_8 != 1) {
        return a1;
    }
    return sub_1456be3e0(v1, 1111, (uint8_t)a1);
}
