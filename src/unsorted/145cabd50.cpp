#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cabd50.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1419f48e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14501f480.h"

void sub_145cabd50(void *a1)
{
    struct class_1461ece20 *v1;

    v1 = (struct class_1461ece20 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        v1->vt = ((struct class_1461ece20_vtbl *)((void *)&g_1461ece20));
    }
    *(ptr_u *)a1 = v1;
    return;
}
