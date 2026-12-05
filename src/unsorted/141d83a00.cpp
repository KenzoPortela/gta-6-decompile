#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d83a00.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140c89be0.h"
#include "unsorted/141e19170.h"
#include "unsorted/1424de2e0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145cae7c0.h"

struct class_1461f7b18 *class_1461f7b18::ctor()
{
    void *v1;
    struct s_141d83a00_32 *v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1461f7b18_vtbl *)((void *)&g_1461f7b18));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    sub_1424de2e0();
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x74b31be3, 1);
    this->f0xc_32 = 0;
    this->f0x18_64 = 0;
    sub_141e19170(((struct s_1418da210_0 *)(v1)), (uint32_t)v3);
    sub_145cae7c0();
    return this;
}
