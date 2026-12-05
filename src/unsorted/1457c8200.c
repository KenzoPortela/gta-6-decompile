#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c8200.h"
#include "unsorted/140007d70.h"
#include "unsorted/141818800.h"
#include "unsorted/141818910.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144da3250.h"
#include "unsorted/1452cbb00.h"

int8_t sub_1457c8200(struct s_144da3250_0 *a1)
{
    uint64_t v1;
    struct s_144877b00_0 *v2, *v3;

    v1 = sub_140007d70(a1);
    v2 = (struct s_144877b00_0 *)sub_1457c8240(*(uint64_u *)&g_1499fc898, v1);
    if (v2 != NULL) {
        v3 = (struct s_144877b00_0 *)sub_141818910(v2);
        if (v3 != NULL) {
            return sub_144877b00(v3);
        }
    }
    return 1;
}

uint64_t sub_1457c8240(uint64_t a1, uint64_t a2)
{
    struct s_1457c8240_32 *v1;

    v1 = (struct s_1457c8240_32 *)sub_1452cd260(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141818800(v1->f0x14_32, v1->f0x18_64, a2);
}
