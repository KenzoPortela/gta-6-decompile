#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459170a0.h"
#include "unsorted/14302b2a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145917100.h"

void sub_1459170a0(void)
{
    struct class_1463ba050 *v1;
    uint64_t v2;

    v1 = (struct class_1463ba050 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463ba050;
        v2 = 0;
        do {
            sub_145917100((void *)v1 + 16 + v2);
            v2 = v2 + 8;
        } while (v2 != 24);
    }
    return;
}
