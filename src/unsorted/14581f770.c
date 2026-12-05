#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f770.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14581f770(void)
{
    return sub_14581f780();
}

uint64_t sub_14581f780(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b6e978;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b6e978, sub_140979f70);
    }
    return v1;
}
