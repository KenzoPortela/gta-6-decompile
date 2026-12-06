#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584be00.h"
#include "unsorted/140057650.h"
#include "unsorted/1409add40.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14584be00(void)
{
    return sub_14584be10();
}

struct class_14659e650 *sub_14584be10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a61dc8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a61dc8, sub_1409add40);
    }
    return v1;
}
