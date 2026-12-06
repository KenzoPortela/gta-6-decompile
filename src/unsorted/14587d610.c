#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587d610.h"
#include "unsorted/140057650.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14587d610(void)
{
    return sub_14587d620();
}

struct class_14659e650 *sub_14587d620(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de6618;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146de6618, sub_140a64340);
    }
    return v1;
}
