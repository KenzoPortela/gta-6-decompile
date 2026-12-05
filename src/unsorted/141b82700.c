#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b82700.h"
#include "unsorted/140001000.h"
#include "unsorted/140093420.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/14551d260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14587ca00.h"

void sub_141b82700(void *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_14551d260();
    v2 = sub_144fc99c0(0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5032;
    *(uint64_u *)v4 = v2;
    sub_14587ca00(sub_14551d260(), a1);
    sub_140093420(sub_14551d260(), a1);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v1;
    return;
}
