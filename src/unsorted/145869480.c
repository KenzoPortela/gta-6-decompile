#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145869480.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144ca5530.h"

uint64_t sub_145869480(void)
{
    return sub_145869490();
}

uint64_t sub_145869490(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146deb160;
    if (v1 == 0) {
        return sub_140c884b0(&g_146deb160, sub_140a64340);
    }
    return v1;
}
