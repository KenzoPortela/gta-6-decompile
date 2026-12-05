#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c38c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141c38d10.h"
#include "unsorted/141c38df0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

struct class_1465283d0 *class_1465283d0::ctor()
{
    ((struct class_1465283b0 *)((struct class_1465283b0 *)this))->ctor();
    this->vt = ((struct class_1465283d0_vtbl *)((void *)&g_1465283d0));
    this->f0x1d0_64 = 0;
    this->vf2();
    return this;
}

uint64_t class_1465283d0::vf2()
{
    uint8_t v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;

    v1 = this->f0x1c0_8;
    if ((v1 & 2) != 0) {
        this->f0x1c0_8 = v1 & 0xfd;
    }
    v2 = ((struct class_1465283b0 *)((struct class_1465283b0 *)this))->vf2();
    this->f0x1d8_8 = this->f0x1d8_8 & 0xe0;
    if (this->f0x1d0_64 == 0) {
        return v2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_1452dfd90_0 *)this->f0x1d0_64;
    if (v3 != NULL) {
        sub_1452dfd90(v3, ((char *)((void *)this)) + 464);
    }
    this->f0x1d0_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
}
