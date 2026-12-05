#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460bc30.h"
#include "unsorted/140001000.h"
#include "unsorted/140512ae0.h"
#include "unsorted/14129d560.h"
#include "unsorted/144db8640.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"

int8_t class_14664cf30__vf4(void)
{
    struct s_14460bc30_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4;
    uint64_t local_18;

    v1 = (struct s_14460bc30_32 *)sub_140512ae0();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(local_18), 0, v3,   &v4);
        v2 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)));
    }
    return v2;
}
