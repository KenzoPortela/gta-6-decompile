#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14277c640.h"
#include "unsorted/140acd510.h"
#include "unsorted/144d9a260.h"

struct class_1462eb340 *sub_14277c640(void)
{
    struct class_1462eb340 *v1;

    v1 = (struct class_1462eb340 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462eb340;
        sub_140acd510((void *)v1 + 8);
    }
    return v1;
}

void sub_14277c680(uint64_t a1, struct class_1462eb340 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1462eb340;
    v1 = (void *)a2 + 8;
    sub_140acd510(v1); return;
}
