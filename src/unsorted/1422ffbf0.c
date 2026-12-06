#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ffbf0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/141dc09e0.h"
#include "unsorted/141dc0cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct s_144fd9d80_16 *sub_1422ffbf0(uint64_t a1, struct s_1422ffbf0_1 *a2)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_18;

    sub_141dc09e0(a2);
    sub_141dc0cb0(a2);
    v1 = a2->f0x8_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_18);
    a2->f0x8_64 = 0;
    return v2;
}
