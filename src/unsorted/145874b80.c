#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874b80.h"
#include "unsorted/140057650.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145874b80(void)
{
    return sub_145874b90();
}

struct class_14659e650 *sub_145874b90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d99910;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d99910, sub_14067edf0);
    }
    return v1;
}
