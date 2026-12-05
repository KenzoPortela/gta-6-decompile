#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430651f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140c7afa0.h"

int8_t sub_1430651f0(struct s_140c7b450_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1430651f0_32 *v2;

    v1 = a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x3f800000;
    v2 = (struct s_1430651f0_32 *)sub_140c7b450(a1, a2);
    if (v2 != NULL) {
        *(uint32_u *)a3 = *(uint32_u *)((void *)v2 + ((uint64_t)v1 << 3) + 264);
        *(uint32_u *)a4 = v2->f0x114_32;
    }
    return v2 != NULL;
}
