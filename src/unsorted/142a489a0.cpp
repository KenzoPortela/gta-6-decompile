#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a489a0.h"
#include "unsorted/14041fe20.h"
#include "unsorted/142a46ec0.h"
#include "unsorted/142a48980.h"

int8_t class_146319ff0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48a40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319ff0__vf1(uint64_t a1, void *a2)
{
    sub_142a48a40(a2);
    return a2;
}

void class_146319ff0::vf7(uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_140420340(((void *)(a2))))) + 84));
    *(uint16_u *)v1 = (*(uint32_u *)v1 & 0xfffffffb) + ((uint64_t)this->f0x8_8 << 2);
    return;
}

void class_146319ff0__vf8(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_140420340(((void *)(a2))))) + 84));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfb;
    return;
}

void sub_142a48a40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469705c8;
    return;
}
