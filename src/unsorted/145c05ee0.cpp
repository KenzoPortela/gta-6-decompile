#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c05ee0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141dcd800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c05f60.h"
#include "unsorted/145c0a950.h"

struct class_146727710 *class_146727710::class_146535400__deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146727710_vtbl *)((void *)&g_146535400));
    sub_145c05f60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    sub_145c0a950(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
