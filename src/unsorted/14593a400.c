#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593a400.h"
#include "unsorted/140688af0.h"
#include "unsorted/1414994d0.h"
#include "unsorted/141499680.h"
#include "unsorted/141499910.h"
#include "unsorted/143ebd2a0.h"
#include "unsorted/1441d5050.h"
#include "unsorted/145801390.h"

void sub_14593a400(struct s_14593a400_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if ((uint8_t)sub_145801390(v1) != 0) {
        sub_143ebebf0(a1);
        a1->f0x2701_8 = a1->f0x2701_8 | 1;
    } else if ((uint8_t)sub_140688e20(v1) != 0) {
        sub_1441d5050((void *)a1 + 8, a2);
        sub_14593a480((void *)a1 + 8144);
        a1->f0x0_32 = 6;
    } else if (v1 != 6) {
        a1->f0x0_32 = 6;
        sub_141499910((void *)a1 + 8, a2);
        sub_14593a480((void *)a1 + 8144); return;
    }
    return;
}

int32_t sub_14593a480(void *a1)
{
    sub_1414995d0(a1 + 16);
    sub_141499680(a1 + 552);
    *(uint8_t *)(a1 + 1384) = 0;
    *(uint8_t *)(a1 + 1424) = 0;
    return 0;
}
