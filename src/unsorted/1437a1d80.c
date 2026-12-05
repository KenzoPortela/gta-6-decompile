#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a1d80.h"
#include "unsorted/141c1a180.h"
#include "unsorted/144d9a260.h"

void sub_1437a1d80(void)
{
    struct class_14650a560 *v1;

    v1 = (struct class_14650a560 *)sub_144d9c160(72);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650a560;
        sub_141c1a180((void *)v1 + 12);
    }
    return;
}

void sub_1437a1dc0(uint64_t a1, struct class_14650a560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14650a560;
    sub_141c1a180((void *)a2 + 12); return;
}
