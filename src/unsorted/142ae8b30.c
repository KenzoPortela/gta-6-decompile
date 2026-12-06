#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae8b30.h"
#include "unsorted/144d9a260.h"

struct class_14632c090 *sub_142ae8b30(void)
{
    struct class_14632c090 *v1;

    v1 = (struct class_14632c090 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c090;
    }
    return v1;
}

void sub_142ae8b60(uint64_t a1, struct class_14632c090 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632c090;
    }
    return;
}
