#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582d360.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144ca5960.h"

uint64_t sub_14582d360(void)
{
    return sub_14582d370();
}

uint64_t sub_14582d370(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146dead68;
    if (v1 == 0) {
        return sub_140c884b0(&g_146dead68, sub_140a64340);
    }
    return v1;
}
