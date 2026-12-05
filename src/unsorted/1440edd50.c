#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440edd50.h"
#include "unsorted/140068c00.h"
#include "unsorted/145324560.h"
#include "unsorted/145324a90.h"

int32_t sub_1440edd50(void *a1)
{
    struct s_1440edd50_32 *v1;
    uint32_t v2;
    uint8_t local_18[16];

    sub_145324580(local_18, a1);
    v1 = (struct s_1440edd50_32 *)sub_145324560(local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2c_32;
    }
    sub_145324a90(local_18);
    return v2;
}
