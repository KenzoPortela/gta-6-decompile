#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdb8e0.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140a07330.h"
#include "unsorted/141d55530.h"

void sub_141fdb8e0(struct s_141fdb8e0_0 *a1)
{
    struct s_140a07400_0 *v1;

    v1 = (struct s_140a07400_0 *)a1->f0x17b8_64;
    if (v1 != NULL) {
        sub_140a07400(v1);
    }
    a1->f0x48_32 = a1->f0x48_32 & *(uint32_u *)&g_147c332e4;
    a1->f0x1624_8 = a1->f0x1624_8 & 0xfc;
    return;
}
