#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d770.h"

uint64_t sub_14135a7f0(void)
{
    return sub_14135a800();
}

uint64_t sub_14135a800(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c707a0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146c707a0, sub_14128d770);
    }
    return v1;
}
