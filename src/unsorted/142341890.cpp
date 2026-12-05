#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142341890.h"
#include "unsorted/14076bde0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1416f80d0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/14530d380.h"

int8_t class_1461b5790__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142341920)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5790__vf4(uint64_t a1, void *a2)
{
    sub_142341920(a2);
    return a2;
}

void class_1461b5790::vf16(void *a2)
{
    if ((uint64_t)this + 64 == (uint64_t)a2) {
        sub_14076c100(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 16); return;
    }
    return;
}

void sub_142341920(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864980;
    return;
}
