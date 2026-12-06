#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143736ca0.h"
#include "unsorted/144d9a260.h"

struct class_1464edca0 *sub_143736ca0(void)
{
    struct class_1464edca0 *v1;

    v1 = (struct class_1464edca0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464edca0;
    }
    return v1;
}

void sub_143736cd0(uint64_t a1, struct class_1464edca0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff;
        a2->vt = (void *)&g_1464edca0;
    }
    return;
}
