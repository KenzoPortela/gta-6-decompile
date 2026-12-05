#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c060.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14584c060(void)
{
    return sub_14584c070();
}

uint64_t sub_14584c070(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146cb2fc8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146cb2fc8, sub_1408cefd0);
    }
    return v1;
}
