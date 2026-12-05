#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c28a90.h"
#include "unsorted/140003a10.h"
#include "unsorted/1403db270.h"
#include "unsorted/140936a60.h"
#include "unsorted/1416725d0.h"
#include "unsorted/142a777e0.h"

void sub_143c28a90(uint32_t a1)
{
    struct s_1416725d0_0 *v1;
    uint64_t local_18;

    sub_140936f40(&local_18);
    v1 = (struct s_1416725d0_0 *)sub_142a79190(local_18);
    if (a1 == 1) {
        sub_1416725d0(v1);
    } else if (a1 == 0) {
        sub_1403db270(v1);
    }
    return;
}
