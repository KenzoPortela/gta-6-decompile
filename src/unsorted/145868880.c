#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145868880.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145868880(void)
{
    return sub_145868890();
}

uint64_t sub_145868890(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1468bade0;
    if (v1 == 0) {
        return sub_140c884b0(&g_1468bade0, sub_140a64340);
    }
    return v1;
}
