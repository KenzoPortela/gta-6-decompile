#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebed50.h"
#include "unsorted/1402a5270.h"
#include "unsorted/141d274c0.h"

int32_t sub_145ebed50(uint32_t a1)
{
    uint32_t v1;

    if ((int32_t)a1 < 1 || *(uint16_u *)&g_149eddc90 < a1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_149eddc88 + (uint64_t)(a1 - 1) * 192 + 116);
    }
    return v1;
}
