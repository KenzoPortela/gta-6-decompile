#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439d1460.h"
#include "unsorted/140229980.h"
#include "unsorted/1439d0860.h"

void sub_1439d1460(uint32_t a1, uint8_t a2)
{
    struct s_1439d1460_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1439d1460_32 *)sub_14022ac00();
    if (a2 != 0) {
        v2 = 1;
        v3 = a1;
    } else {
        sub_1439d0860(1);
        v2 = 0;
        v3 = 0xffffffff;
    }
    v1->f0x110_32 = 0;
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
    v1->f0x10_8 = v2;
    v1->f0x14_32 = v3;
    return;
}
