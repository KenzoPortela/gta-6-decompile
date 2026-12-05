#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144600cc0.h"
#include "unsorted/141885ad0.h"
#include "unsorted/144d9a260.h"

void sub_144600cc0(void)
{
    struct class_146650060 *v1;

    v1 = (struct class_146650060 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146650060;
        sub_141885ad0((void *)v1 + 8);
    }
    return;
}

void sub_144600d00(uint64_t a1, struct class_146650060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146650060;
    sub_141885ad0((void *)a2 + 8); return;
}
