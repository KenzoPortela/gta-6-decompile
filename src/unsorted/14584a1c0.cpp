#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584a1c0.h"
#include "unsorted/141818560.h"
#include "unsorted/141b22b50.h"
#include "unsorted/145412a40.h"

void class_1465ab380::vf33()
{
    uint64_t v1;
    uint8_t local_28[20];

    v1 = *(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 28);
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0xffffffff00000000;
    *(uint32_u *)&local_28[16] = 0;
    sub_145412a40(((struct s_140b4ce50_0 *)(local_28)), v1 | 0xffffffff00000000);
    sub_141b22b50(((void *)(this->f0x40_64)), local_28);
    return;
}
