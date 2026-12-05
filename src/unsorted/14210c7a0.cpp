#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210c7a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1419db5c0.h"
#include "unsorted/144db5e10.h"

int32_t class_14666a670::vf28()
{
    struct s_14210c7a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14210c7a0_32 *)this->f0x100_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (*(uint32_u *)(((char *)(sub_144db6340(v1->f0x9c_32))) + 1696) >> 2) & 1;
    }
    return v2;
}
