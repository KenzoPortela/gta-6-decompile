#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bdaea0.h"
#include "unsorted/141dd52a0.h"
#include "unsorted/144d9a260.h"

void sub_145bdaea0(int32_t a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14764b278;
    v2 = sub_144d9c140(1, (int64_t)a1 << 6);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14764b288 = a1;
    *(uint64_u *)&g_14764b278 = v2;
    return;
}
