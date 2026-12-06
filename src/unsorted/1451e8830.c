#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e8830.h"
#include "unsorted/140032130.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14032acc0.h"
#include "unsorted/14032ad40.h"
#include "unsorted/14038d530.h"
#include "unsorted/140692440.h"
#include "unsorted/144fb2390.h"

void sub_1451e8830(struct s_1451e8830_0 *a1, uint128_t a2, struct s_14032acc0_1 *a3)
{
    void *v1;
    uint8_t v2;
    struct s_14032ad40_0 *v3;

    if ((uint8_t)sub_144fb2390(a1) == 0) {
        return;
    }
    if (a1->f0x408_32 != *(uint32_u *)&g_14abbef44 && a1->f0x418_32 != 1) {
        return;
    }
    v1 = (void *)a1 + 1080;
    v2 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_14ab83d80 * 6 + 24);
    if (v2 != 30) {
        v3 = *(ptr_u *)((void *)a1 + ((uint64_t)v2 << 3) + 160);
        if (v3 != NULL) {
            sub_14032ad40(v3);
        }
    }
    sub_14032acc0(v1, a3, a2, a1);
    a1->f0x40c_32 = *(uint32_u *)&g_14abbef44;
    return;
}
