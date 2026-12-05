#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528c940.h"
#include "unsorted/14002d130.h"

int8_t sub_14528c940(uint64_t a1)
{
    struct s_14528c940_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x156_8 == 1;
}
