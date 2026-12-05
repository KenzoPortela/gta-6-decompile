#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145853620.h"
#include "unsorted/140a8c420.h"
#include "unsorted/141832f20.h"

void *sub_145853620(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == 0) {
        return NULL;
    }
    if (a2 == 1 || a2 == 2 || a2 == 0) {
        v1 = (uint32_t)sub_141833870(a1);
        if (v1 != -1) {
            return *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14a9b1a90) + 24);
        }
    }
    return NULL;
}
