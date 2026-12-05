#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb9dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140f23030.h"
#include "unsorted/1413f9850.h"
#include "unsorted/141914fc0.h"
#include "unsorted/142cb9d40.h"
#include "unsorted/143c55060.h"

int32_t class_146369990::vf2(struct class_146402ad0 *a2)
{
    struct s_143c55060_0 *v1;

    v1 = (struct s_143c55060_0 *)a2->f0x0_64;
    if (v1 != NULL && a2->f0x50_64 == 0) {
        if ((uint8_t)sub_143c55060(v1) != 0) {
            return ((struct class_14651be60 *)((struct class_14651be60 *)this))->vf2(a2);
        }
    }
    return 0;
}
