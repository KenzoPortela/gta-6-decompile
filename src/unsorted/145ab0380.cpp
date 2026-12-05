#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab0380.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/14179e740.h"
#include "unsorted/141ced8e0.h"

void class_1461de510::vf9()
{
    sub_145ab03a0(this->f0x16c_32);
    sub_14179e740(((struct class_146682670 *)(this))); return;
}

void sub_145ab03a0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a9f3f7c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9f3f80;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (*(uint32_u *)(((char *)(v4)) + 4) == a1) {
            *(uint8_t *)(((char *)(v4)) + 9) = 1;
        }
        v3 = v3 + 12;
    } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v3);
    return;
}
