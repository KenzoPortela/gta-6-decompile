#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ebb00.h"
#include "unsorted/14006a130.h"
#include "unsorted/140be8e70.h"

int32_t class_146216120::vf47()
{
    struct s_1426ebb00_32 *v1;

    v1 = (struct s_1426ebb00_32 *)this->f0xb0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)(v1->f0xd0_32 << 21) >> 21;
}
