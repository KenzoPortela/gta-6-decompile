#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587d610.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14587d610(void)
{
    return sub_14587d620();
}

uint64_t sub_14587d620(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146de6618;
    if (v1 == 0) {
        return sub_140c884b0(&g_146de6618, sub_140a64340);
    }
    return v1;
}
