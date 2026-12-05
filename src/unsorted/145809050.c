#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145809050.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145809050(void)
{
    return sub_145809060();
}

uint64_t sub_145809060(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146847620;
    if (v1 == 0) {
        return sub_140c884b0(&g_146847620, sub_140a64340);
    }
    return v1;
}
