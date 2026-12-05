#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145827260.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145827260(void)
{
    return sub_145827270();
}

uint64_t sub_145827270(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b57650;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b57650, sub_14067edf0);
    }
    return v1;
}
