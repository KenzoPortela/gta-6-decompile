#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/140057650.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d770.h"

uint64_t sub_14135a7f0(void)
{
    return sub_14135a800();
}

struct class_14659e650 *sub_14135a800(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c707a0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146c707a0, sub_14128d770);
    }
    return v1;
}
