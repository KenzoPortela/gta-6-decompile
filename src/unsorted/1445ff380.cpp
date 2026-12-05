#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ff380.h"
#include "unsorted/1416726d0.h"
#include "unsorted/1417f32b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458da330.h"

void sub_1445ff380(void)
{
    struct class_146650130 *v1;

    v1 = (struct class_146650130 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146647d40 *)((struct class_146647d40 *)v1))->ctor();
        v1->vt = ((struct class_146650130_vtbl *)((void *)&g_146650130));
    }
    return;
}
