#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ca500.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1429a81a0.h"
#include "unsorted/144d9a260.h"

struct s_1429ca500_16 *sub_1429ca500(void)
{
    struct s_1429ca500_16 *v1;

    v1 = (struct s_1429ca500_16 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        sub_1429a8b70((void *)v1 + 16);
    }
    return v1;
}
