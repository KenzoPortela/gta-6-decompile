#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d23150.h"
#include "unsorted/1401013c0.h"
#include "unsorted/142d22f50.h"
#include "unsorted/142d231e0.h"
#include "unsorted/145338810.h"

int32_t class_14636e860::vf8(struct s_1401013c0_1 *a2)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_142d23640(this->f0x8_64);
    this->vt->vf5(this, &local_48);
    local_38 = v_fadd32x4(local_48, *(uint128_u *)(v1 + 48));
    return sub_145338810(a2, &local_38);
}
