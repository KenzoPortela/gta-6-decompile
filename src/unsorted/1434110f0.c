#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434110f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1419e6220.h"
#include "unsorted/1434106a0.h"
#include "unsorted/1434106d0.h"
#include "unsorted/144d9a260.h"

void sub_1434110f0(void)
{
    struct s_1434110f0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14875f958;
    if (v1 != NULL) {
        sub_1434106d0(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1, 16);
        *(uint64_u *)&g_14875f958 = 0;
    }
    return;
}
