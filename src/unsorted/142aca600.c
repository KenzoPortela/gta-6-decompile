#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aca600.h"
#include "unsorted/14003aff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f5980.h"

struct s_1457f5980_0 *sub_142aca600(void)
{
    struct s_1457f5980_0 *v1;

    v1 = (struct s_1457f5980_0 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        sub_1457f5980(v1);
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
