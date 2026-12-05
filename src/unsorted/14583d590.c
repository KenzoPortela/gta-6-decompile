#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583d590.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"

uint64_t sub_14583d590(void)
{
    return sub_14583d5a0();
}

uint64_t sub_14583d5a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146bbcf58;
    if (v1 == 0) {
        return sub_140c884b0(&g_146bbcf58, sub_140d0bea0);
    }
    return v1;
}
