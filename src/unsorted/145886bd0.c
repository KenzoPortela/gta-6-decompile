#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886bd0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145886bd0(void)
{
    return sub_145886be0();
}

uint64_t sub_145886be0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d8a648;
    if (v1 == 0) {
        return sub_140c884b0(&g_146d8a648, sub_140a64340);
    }
    return v1;
}
