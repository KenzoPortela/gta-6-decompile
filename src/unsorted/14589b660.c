#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589b660.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142928bf0.h"

uint64_t sub_14589b660(void)
{
    return sub_14589b670();
}

uint64_t sub_14589b670(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146948aa8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146948aa8, sub_140a982a0);
    }
    return v1;
}
