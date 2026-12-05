#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca2fd0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411fc9a0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/14183a9b0.h"
#include "unsorted/142343bc0.h"
#include "unsorted/144d9a260.h"

void sub_145ca2fd0(void)
{
    struct class_1461bd930 *v1;

    v1 = (struct class_1461bd930 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->ctor();
        v1->vt = ((struct class_1461bd930_vtbl *)((void *)&g_1461bd930));
        v1->f0x8_64 = (uint64_t)&g_1461b6ba8;
        v1->f0x10_64 = (uint64_t)&g_1461b6bb8;
        v1->f0x18_64 = (uint64_t)&g_1461b6bc8;
        v1->f0x20_64 = (uint64_t)&g_1461b6bd8;
        v1->f0x28_64 = (uint64_t)&g_1461b6be8;
        v1->f0x40_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 80) = 0;
        v1->f0x64_32 = 0;
    }
    return;
}
