#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a7520.h"
#include "unsorted/14003b530.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/141bba6e0.h"
#include "unsorted/145543660.h"

uint64_t sub_1458a7520(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_145543660_0 *v2;

    v1 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)(a1 + 48) << 2) + 0x9928);
    if ((uint8_t)sub_141bba6e0(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v1);
        if (v2 != NULL) {
            return sub_145543660(v2, a2);
        }
    }
    return 0;
}
