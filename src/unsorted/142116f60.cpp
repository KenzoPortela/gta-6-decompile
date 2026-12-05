#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142116f60.h"
#include "unsorted/140066ad0.h"
#include "unsorted/14007a940.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017df60.h"
#include "unsorted/140c52380.h"

struct class_14667bc70 *class_14667bc70::ctor_2()
{
    struct class_14651c7e0 *v1;
    uint64_t v2;

    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667bc70_vtbl *)((void *)&g_14667bc70));
    if (this->f0x88_64 != 0) {
        v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v1->vt->vf5(v1, ((char *)((void *)this)) + 136, 1);
        v2 = this->f0x88_64;
        this->f0x5c_32 = (uint32_t)(v2 >> 32);
        this->f0x4c_32 = v2;
    }
    return this;
}
