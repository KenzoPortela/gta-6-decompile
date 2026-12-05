#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be0290.h"
#include "unsorted/140001000.h"
#include "unsorted/140064010.h"
#include "unsorted/142d75890.h"
#include "unsorted/1450efd40.h"

void sub_144be0290(struct s_144be0290_0 *a1, uint32_t a2, void *a3)
{
    struct s_142d77480_0 *v1;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = (struct s_142d77480_0 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            local_28 = *(uint128_t *)a3;
            sub_142d77480(v1, a2, &local_28);
        }
    }
    return;
}
