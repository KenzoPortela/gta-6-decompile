#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434ea690.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140e766b0.h"

int8_t class_146414080::vf160()
{
    struct s_1434ea690_32 *v1;

    v1 = (struct s_1434ea690_32 *)this->f0x200_64;
    if (v1 == NULL) {
        return 0;
    }
    return (int32_t)this->f0x210_32 < (int32_t)(v1->f0x14_32 - 1);
}
