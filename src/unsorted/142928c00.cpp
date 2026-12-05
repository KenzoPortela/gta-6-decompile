#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142928c00.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/142928a30.h"
#include "unsorted/142928b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145cd7a70.h"

void sub_142928c00(void)
{
    struct class_1463015e0 *v1;

    v1 = (struct class_1463015e0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_1463015e0 *)(v1))->ctor();
    }
    return;
}

void sub_142928c30(uint64_t a1, struct class_1463015e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463015e0 *)(a2))->ctor(); return;
}

struct class_1463015e0 *class_1463015e0::ctor()
{
    ((struct class_1463015b0 *)((struct class_1463015b0 *)this))->ctor();
    this->vt = ((struct class_1463015e0_vtbl *)((void *)&g_1463015e0));
    this->f0x58_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 96)), 0, 0);
    return this;
}

int8_t class_1463015e0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xfb5e6d35) | (a2 == 0xce761084);
}

void *class_1463015e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xce761084;
    return a2;
}

struct class_1463015e0 *class_1463015e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1463015e0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146948b60));
}

void class_1463015e0::dtor()
{
    this->vt = ((struct class_1463015e0_vtbl *)((void *)&g_1463015e0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 96)));
    ((struct class_1463015b0 *)((struct class_1463015b0 *)this))->dtor(); return;
}
