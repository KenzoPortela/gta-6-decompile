#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448a5900.h"
#include "unsorted/140004b40.h"
#include "unsorted/140086830.h"
#include "unsorted/140c18480.h"

void sub_1448a5900(void *a1, struct s_1448a5900_1 *a2)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_149fe5f68 + 192) << 3) + 16) + 32);
    a2->f0x0_64 = (uint64_t)v1;
    sub_140004b40(v1);
    a2->f0x8_8 = 1;
    return;
}
