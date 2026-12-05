#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145359a20.h"
#include "unsorted/140007de0.h"
#include "unsorted/14025f740.h"
#include "unsorted/140669640.h"
#include "unsorted/140759930.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/145171180.h"

void sub_145359a20(void)
{
    void *v1, *v8;
    uint32_t v2, v4;
    struct s_145359a20_33 *v3;
    uint64_t v5, v6, v7;

    if ((uint8_t)sub_140669740() == 0) {
        *(uint32_u *)&g_14ab562e0 = *(uint32_u *)&g_14ab562e0 + 1;
        sub_1450f6bb0(&g_14ab56270); return;
    }
    v1 = *(ptr_u *)&g_14ab56258;
    *(uint8_t *)&g_1491653f4 = 1;
    v2 = *(uint32_u *)(sub_145171180() + 88);
    v3 = (struct s_145359a20_33 *)sub_145171180();
    if (v2 == 0) {
        *(uint32_u *)&g_14ab562e0 = *(uint32_u *)&g_14ab562e0 + 1;
        sub_1450f6bb0(&g_14ab56270); return;
    }
    v4 = v3->f0x60_32;
    if (v4 == 0) {
        *(uint32_u *)&g_14ab562e0 = *(uint32_u *)&g_14ab562e0 + 1;
        sub_1450f6bb0(&g_14ab56270); return;
    }
    v5 = 0;
    do {
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v1 + (v5 << 3)) + v6;
            *(uint32_u *)v7 = 0xffff7fff;
            v8 = (void *)(v7 + 4);
            *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
            v6 = v6 + 12;
        } while (((uint64_t)v4 << 2) + ((uint64_t)v4 << 3) != v6);
        v5 = v5 + 1;
    } while (v5 != v2);
    *(uint32_u *)&g_14ab562e0 = *(uint32_u *)&g_14ab562e0 + 1;
    sub_1450f6bb0(&g_14ab56270); return;
}
