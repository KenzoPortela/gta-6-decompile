#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e53ae0.h"
#include "unsorted/140047c00.h"
#include "unsorted/1409e4c30.h"

void sub_145e53ae0(uint32_t a1, uint8_t a2)
{
    struct s_145e53ae0_32 *v1;

    v1 = (struct s_145e53ae0_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v1->f0x8c_32 = ((uint32_t)a2 << 28) | (v1->f0x8c_32 & 0xefffffff);
    }
    return;
}
