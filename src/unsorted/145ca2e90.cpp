#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca2e90.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1423313d0.h"
#include "unsorted/14233de40.h"
#include "unsorted/144d9a260.h"

void sub_145ca2e90(void)
{
    struct class_1461bddf0 *v1;

    v1 = (struct class_1461bddf0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->ctor();
        v1->vt = ((struct class_1461bddf0_vtbl *)((void *)&g_1461bddf0));
        v1->f0x8_64 = (uint64_t)&g_1461bd608;
        v1->f0x10_64 = (uint64_t)&g_1461bd618;
        v1->f0x18_64 = (uint64_t)&g_1461bd628;
        v1->f0x20_64 = (uint64_t)&g_1461bd638;
        v1->f0x28_64 = (uint64_t)&g_1461bd648;
    }
    return;
}
