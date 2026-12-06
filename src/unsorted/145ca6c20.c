#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca6c20.h"
#include "unsorted/140057650.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14237adb0.h"

struct class_14659e650 *sub_145ca6c20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146885518;
    if (v1 != NULL) {
        return v1;
    }
    return sub_140c884b0(&g_146885518, sub_14237adb0);
}
