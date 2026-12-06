#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa2550.h"
#include "unsorted/140187f80.h"
#include "unsorted/140a28500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457429e0.h"

int8_t sub_145aa2550(void)
{
    sub_145aa2570(2);
    return 1;
}

void sub_145aa2570(uint32_t a1)
{
    struct s_1457429e0_0 *v1;

    if (a1 != 2) {
        return;
    }
    if (*(uint64_u *)&g_1498f84b8 == 0) {
        v1 = (struct s_1457429e0_0 *)sub_144d9c160(16, 8);
        if (v1 != NULL) {
            sub_1457429e0(v1);
        }
        *(ptr_u *)&g_1498f84b8 = v1;
    }
    return;
}
