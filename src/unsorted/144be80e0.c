#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be80e0.h"
#include "unsorted/1400ff5d0.h"

int8_t sub_144be80e0(void)
{
    struct class_146194cc0 *v1;
    bool v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (*(uint32_u *)(v1->vt->vf9(v1)   + 520) & 0xfffffffd) == 1;
    return v2;
}
