#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c03ab0.h"
#include "unsorted/140164480.h"

int8_t sub_143c03ab0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_143c03ab0_32 *v2;
    struct s_143c03ab0_33 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 == NULL) goto continue_143c03adf;
        if (v2->f0x84_8 != 0) goto continue_143c03adf;
        v3 = (struct s_143c03ab0_33 *)v2->f0x38_64;
        if (v3 != NULL && v3->f0x2c_8 != 0) {
            return 1;
        }
    continue_143c03adf:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return 0;
}
