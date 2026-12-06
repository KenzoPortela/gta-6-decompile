#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bac710.h"
#include "unsorted/140007210.h"
#include "unsorted/144b94c80.h"
#include "unsorted/144d9a260.h"

void sub_144bac710(void)
{
    sub_144bac720(); return;
}

void sub_144bac720(void)
{
    struct s_144bac720_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a95dc20;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1, 24);
    }
    *(uint64_u *)&g_14a95dc20 = 0;
    return;
}
