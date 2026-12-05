#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc8260.h"
#include "unsorted/142564280.h"

uint64_t sub_142dc8260(struct s_142dc8260_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    sub_142564280((void *)a1 + 5136, a2, a3);
    v1 = (a1->f0x1630_32 & 0xfffffffb) + ((uint64_t)(a1->f0x156c_32 != 0x3ffff) << 2);
    a1->f0x1630_32 = v1;
    return v1;
}
