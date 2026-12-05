#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2de40.h"
#include "unsorted/140005970.h"
#include "unsorted/140936a60.h"
#include "unsorted/145421400.h"

int8_t sub_143c2de40(uint8_t a1)
{
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;

    sub_140936f40(&local_48);
    sub_140936f20(*(uint64_u *)(local_48 + 48), &local_40, a1);
    sub_145421400(&local_28, local_40);
    return sub_140005970(((uint64_t)&local_28 & 0xffffffffffffff00) | *(uint8_t *)(local_28 + 0x2fa48));
}
