#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bf1a0.h"
#include "unsorted/142126db0.h"
#include "unsorted/143134c90.h"

uint64_t class_146692360__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6b8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8800 + 104));
        *(uint64_u *)&g_149fea6b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
