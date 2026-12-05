#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bba60.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/144ec8070.h"
#include "unsorted/1453e4e20.h"

uint64_t sub_1453bba60(void *a1, uint16_t a2)
{
    return sub_1453bba70(a1, a2);
}

void *sub_1453bba70(void *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_1453bba70_32 *v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2 == NULL) goto continue_1453bbabc;
        if ((uint32_t)sub_1453e4e20(*(uint32_u *)(v2->f0x0_64 + 3344)) != 6) {
            if ((uint8_t)sub_144ec8110(v2) == 0) {
                return (void *)v2;
            }
        }
    continue_1453bbabc:
        v1 = v1 + 1;
    } while (a2 != v1);
    return NULL;
}
