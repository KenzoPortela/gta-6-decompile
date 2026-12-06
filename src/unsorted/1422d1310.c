#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d1310.h"
#include "unsorted/144d9a260.h"

struct class_1461a6420 *sub_1422d1310(void)
{
    struct class_1461a6420 *v1;

    v1 = (struct class_1461a6420 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6420;
        v1->f0x8_32 = 0xb603beda;
    }
    return v1;
}

void sub_1422d1340(uint64_t a1, struct class_1461a6420 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6420;
        a2->f0x8_32 = 0xb603beda;
    }
    return;
}
