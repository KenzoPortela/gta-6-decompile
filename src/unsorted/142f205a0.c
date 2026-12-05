#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f205a0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1415a7d20.h"
#include "unsorted/141c398a0.h"
#include "unsorted/142ebd1a0.h"

void sub_142f205a0(uint32_t a1)
{
    struct class_146397b60 *v1;

    v1 = *(ptr_u *)&g_1492e0448;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_1492e0448 = 0;
    if (a1 != 8) {
        return;
    }
    sub_142edd5b0(*(uint64_u *)&g_14a922bd8, 0); return;
}
