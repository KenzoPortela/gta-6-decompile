#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c180.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14584c180(void)
{
    return sub_14584c190();
}

uint64_t sub_14584c190(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146dba980;
    if (v1 == 0) {
        return sub_140c884b0(&g_146dba980, sub_140a64340);
    }
    return v1;
}
