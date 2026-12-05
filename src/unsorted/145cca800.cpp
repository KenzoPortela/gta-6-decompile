#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cca800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403e4590.h"
#include "unsorted/142cdd040.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14551cc70.h"

struct class_1466dfb20 *class_1466dfb20::vf0(uint64_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_145cca800_32 *v2;

    this->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
    v1 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 88);
        a2 = (uint32_t)a2;
    }
    this->f0x58_64 = 0;
    if ((uint32_t)a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        sub_14551cc70(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
