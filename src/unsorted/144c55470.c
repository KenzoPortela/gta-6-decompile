#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c55470.h"
#include "unsorted/142dbe190.h"
#include "unsorted/1455c2b30.h"

uint64_t sub_144c55470(struct s_144c55470_0 *a1)
{
    struct s_142dbe190_0 *v1;

    v1 = (struct s_142dbe190_0 *)sub_1455c2b30(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_142dbe190)(v1, a1->f0x8_32);
}
