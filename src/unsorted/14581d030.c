#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581d030.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9a260.h"

struct s_14581d060_0 *sub_14581d030(void)
{
    struct s_14581d060_0 *v1;

    v1 = (struct s_14581d060_0 *)sub_144d9c160(12, 4);
    if (v1 != NULL) {
        sub_14581d060(v1);
    }
    return v1;
}

struct s_14581d060_0 *sub_14581d060(struct s_14581d060_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xbf800000;
    return a1;
}
