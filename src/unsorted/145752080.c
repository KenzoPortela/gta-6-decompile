#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145752080.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145752080(void)
{
    return sub_145752090();
}

uint64_t sub_145752090(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b8eea8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b8eea8, sub_140a982a0);
    }
    return v1;
}
