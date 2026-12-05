#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572ef30.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145820af0.h"

struct class_14636fee0 *class_14636fee0::deleting_dtor(uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14572ef30_32 *v1;

    this->dtor(__noarg, __noarg, a4);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aa552d8));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
