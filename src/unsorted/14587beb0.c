#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587beb0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14587beb0(void)
{
    return sub_14587bec0();
}

uint64_t sub_14587bec0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b1ac08;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b1ac08, sub_1408cefd0);
    }
    return v1;
}
