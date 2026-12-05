#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ae990.h"
#include "unsorted/1419e4aa0.h"

void class_1465d0cc0::vf6()
{
    struct s_1442ae990_32 *v1;
    struct s_1442ae990_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_1442ae990_34 *v6;

    v1 = (struct s_1442ae990_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442ae990_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1442ae990_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v6, 0)(v6, 0xb29ebe07)   != 0) {
                v6->f0x20_16 = 0;
                return;
            }
        continue_b8:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b9:
        v2 = (struct s_1442ae990_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
