#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cabc90.h"
#include "unsorted/140035fd0.h"
#include "unsorted/145861b40.h"

void sub_145cabc90(void *a1)
{
    struct class_1461e06a0 *v1;

    v1 = (struct class_1461e06a0 *)sub_145861ba0(0x47ac0, 64);
    if (v1 != NULL) {
        ((struct class_1461e06a0 *)(v1))->ctor();
    }
    *(ptr_u *)a1 = v1;
    return;
}
