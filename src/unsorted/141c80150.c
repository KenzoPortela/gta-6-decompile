#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c80150.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14238cbe0.h"

uint64_t sub_141c80150(void)
{
    return sub_141c80160();
}

uint64_t sub_141c80160(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146875238;
    if (v1 == 0) {
        return sub_140c884b0(&g_146875238, sub_14238cf40);
    }
    return v1;
}
