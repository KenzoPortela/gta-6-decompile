#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d1440.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"

double sub_1445d1440(struct s_140eacef0_0 *a1)
{
    uint128_t v1;

    ((int32_t (*)(FD_ANYARGS))sub_140eacef0)(a1,   &v1);
    return (double)(as_f32((uint32_t)v1) * 0.05f);
}
