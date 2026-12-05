#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458efc80.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458efc80(void)
{
    return sub_1458efc90();
}

uint64_t sub_1458efc90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ac82e8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ac82e8, sub_140a982a0);
    }
    return v1;
}
