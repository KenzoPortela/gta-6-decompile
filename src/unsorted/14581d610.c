#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581d610.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14581d610(void)
{
    return sub_14581d620();
}

uint64_t sub_14581d620(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146afaf58;
    if (v1 == 0) {
        return sub_140c884b0(&g_146afaf58, sub_140a982a0);
    }
    return v1;
}
