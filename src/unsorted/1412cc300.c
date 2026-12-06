#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cc300.h"
#include "unsorted/140013e80.h"

int8_t sub_1412cc300(struct s_1412cc300_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x2ae_8, 1);
}
