#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f4a70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1409e4c30.h"
#include "unsorted/145071430.h"

int32_t sub_1420f4a70(uint32_t a1, uint8_t a2)
{
    struct s_145071430_0 *v1;

    v1 = (struct s_145071430_0 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145071430(v1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, a2);
}
