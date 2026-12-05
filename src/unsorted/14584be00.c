#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584be00.h"
#include "unsorted/1409add40.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14584be00(void)
{
    return sub_14584be10();
}

uint64_t sub_14584be10(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a61dc8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a61dc8, sub_1409add40);
    }
    return v1;
}
