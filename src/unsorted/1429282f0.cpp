#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429282f0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14190fa50.h"
#include "unsorted/1429280e0.h"
#include "unsorted/144d9a260.h"

struct class_1463017f0 *class_1463017f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1463017f0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146949660));
}

void class_1463017f0::dtor()
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1463017f0_vtbl *)((void *)&g_1463017f0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 248)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 232)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 216)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 200)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 184)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 168)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 152)));
    v1 = (struct s_1403c9020_0 *)this->f0x90_64;
    v2 = this->f0x8c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v4 = this->f0x80_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->dtor(); return;
}
