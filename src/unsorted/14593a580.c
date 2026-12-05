#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593a580.h"
#include "unsorted/140fed470.h"
#include "unsorted/14106ab00.h"
#include "unsorted/141c57ac0.h"

void sub_14593a580(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_14593a580_32 *v3, *v4;

    v1 = *(uint32_u *)&g_14a951b38;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_14a951b30 + ((uint64_t)(a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a1) {
        for (;;) {
            v4 = (struct s_14593a580_32 *)v3->f0x140_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 320;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x140_64;
    sub_141c57c10(v3);
    *(uint32_u *)&g_14a951b40 = *(uint32_u *)&g_14a951b40 - 1;
    return;
}
