#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cad590.h"
#include "unsorted/140607730.h"
#include "unsorted/143134c90.h"

uint64_t class_14671e740__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb90;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee638 + 104));
        *(uint64_u *)&g_14abbcb90 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
