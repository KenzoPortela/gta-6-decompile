#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141601e30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14148f720.h"
#include "unsorted/141601e70.h"
#include "unsorted/14578f780.h"

uint64_t sub_141601e30(struct s_141601e30_0 *a1)
{
    struct s_140597ea0_1 *v1;
    uint32_t v2;

    v1 = (struct s_140597ea0_1 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if ((uint8_t)sub_140597ea0(v2, v1) != 0) {
        sub_14578f780(v1, v2);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_141601e70)(a1);
}
