#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db1ff0.h"
#include "unsorted/14042de80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456b1fd0.h"

struct class_14654bdc0 *sub_145db1ff0(struct class_14654bdc0 *a1, uint32_t a2)
{
    ((struct class_14654bdc0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
