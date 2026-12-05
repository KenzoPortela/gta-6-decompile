#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580bc30.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142252320.h"

uint64_t sub_14580bc30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146972dc8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146972dc8, sub_14067edf0);
    }
    return v1;
}
