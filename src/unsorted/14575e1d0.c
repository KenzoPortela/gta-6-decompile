#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575e1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1409c7070.h"
#include "unsorted/14143f330.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451cabb0.h"

void sub_14575e1d0(struct s_14575e1d0_0 *a1)
{
    struct s_14575e1d0_32 *v1;

    v1 = (struct s_14575e1d0_32 *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14575e200(v1->f0x8_64); return;
}

void sub_14575e200(uint64_t a1)
{
    uint64_t v1;
    struct s_14143f330_0 *v2;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_1409c7420(*(uint32_u *)v1, 0x2004b) == 0) {
        v2 = (struct s_14143f330_0 *)sub_1450bd950(*(uint32_u *)v1);
        if (v2 != NULL) {
            sub_14143f330(v2); return;
        }
    }
    return;
}
