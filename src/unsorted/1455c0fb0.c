#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c0fb0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140035fd0.h"

uint64_t sub_1455c0fb0(void *a1, uint8_t a2)
{
    struct s_1455c0fb0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a1 + ((uint32_t)a2 << 5) + 8);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x18_64 - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    return v2;
}
