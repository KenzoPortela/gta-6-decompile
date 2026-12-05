#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eda890.h"

struct s_145eda890_0 *sub_145eda890(struct s_145eda890_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x0_64 = 1;
    a1->f0x8_32 = a2;
    a1->f0x814_8 = 0;
    a1->f0x812_16 = 0;
    a1->f0xc14_16 = 0;
    a1->f0xc_32 = 0;
    a1->f0xf_32 = 0;
    if (a3 != NULL) {
        v1 = (uint32_t)strlen(a3);
        v2 = v1 < 2047 ? (int64_t)(int32_t)v1 : 2047;
        memcpy((void *)a1 + 18, a3, v2);
        *(uint8_t *)((void *)a1 + v2 + 18) = 0;
        a1->f0x10_16 = v2;
    }
    return a1;
}
