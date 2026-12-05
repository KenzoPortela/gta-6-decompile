#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c10c50.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140358c00.h"
#include "unsorted/141cf05d0.h"
#include "unsorted/142aa4720.h"

int32_t sub_144c10c50(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_141cf05d0_0 *v1;
    uint32_t local_14;

    local_14 = a1;
    v1 = (struct s_141cf05d0_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_14);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_141cf05d0(v1, a2, a3, 17);
}
