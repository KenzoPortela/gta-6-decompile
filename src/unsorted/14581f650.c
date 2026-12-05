#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f650.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142928170.h"

uint64_t sub_14581f650(void)
{
    return sub_14581f660();
}

uint64_t sub_14581f660(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146948e88;
    if (v1 == 0) {
        return sub_140c884b0(&g_146948e88, sub_140a982a0);
    }
    return v1;
}
