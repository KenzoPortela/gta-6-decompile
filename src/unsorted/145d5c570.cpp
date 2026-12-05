#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5c570.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140439b40.h"
#include "unsorted/14170f350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14551cc70.h"

struct class_146661d60 *class_146661d60::vf0(uint64_t a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    struct s_145d5c570_32 *v3;

    this->vt = ((struct class_146661d60_vtbl *)((void *)&g_146661d60));
    this->f0x30_64 = (uint64_t)&g_1466e4b68;
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x120_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x118_16);
        a2 = (uint32_t)a2;
    }
    this->f0x120_64 = 0;
    if ((uint32_t)a2 != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        sub_14551cc70(v3, this);
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, this);
        }
    }
    return this;
}
