#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ae0a70.h"
#include "unsorted/140180b50.h"

void sub_145ae0a70(struct s_145ae0a70_0 *a1, uint16_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a1->f0x116_16;
    *(uint8_t *)(a1->f0xd8_64 + (a2 + v1 + (v1 << 5) - a1->f0x114_16)) = a3;
    return;
}
