#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a991a0.h"
#include "unsorted/140064f50.h"

uint64_t sub_142a991a0(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    struct s_142a991a0_32 *v1;
    uint32_t v2;

    *(uint32_u *)a3 = 0;
    if (a2 <= a4) {
        v1 = (struct s_142a991a0_32 *)(uint64_t)a2;
    } else {
        v1 = *(ptr_u *)(a1 + (uint64_t)a4 * 224 + 168);
        if (v1 != NULL) {
            v2 = v1->f0x6c_32;
            *(uint32_u *)a3 = v2;
            v1 = (struct s_142a991a0_32 *)(uint64_t)v2;
        }
    }
    return (uint64_t)v1;
}
