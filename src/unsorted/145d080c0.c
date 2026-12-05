#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d080c0.h"
#include "unsorted/1408e8fc0.h"
#include "unsorted/142cce350.h"

void sub_145d080c0(uint64_t a1, struct class_146362310 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_32 = 0;
        sub_1408e8fc0((void *)a2 + 40);
        a2->vt = (void *)&g_146362310;
    }
    return;
}
