#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457cff00.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14439e780.h"

uint64_t sub_1457cff00(void)
{
    return sub_1457cff10();
}

uint64_t sub_1457cff10(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ced478;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ced478, sub_14067edf0);
    }
    return v1;
}
