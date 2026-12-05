#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422af520.h"
#include "unsorted/14003afa0.h"

int32_t sub_1422af520(void)
{
    int32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1140);
    return v1 > 0 ? v1 << 10 : 16384;
}
