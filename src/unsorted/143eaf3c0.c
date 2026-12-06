#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaf3c0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/1413956b0.h"

void sub_143eaf3c0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_143eaf3c0_32 *v1;

    v1 = (struct s_143eaf3c0_32 *)sub_141397390(a2);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (a3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
    }
    if (v1->f0x2b58_32 == 1) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)v1 + 0x2ad0);
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}
