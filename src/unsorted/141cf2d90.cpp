#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf2d90.h"
#include "unsorted/140765e40.h"
#include "unsorted/1412bbaa0.h"
#include "unsorted/14157bba0.h"
#include "unsorted/144f97130.h"

uint64_t sub_141cf2d90(void *a1, void *a2)
{
    struct class_146694670 *v1;

    v1 = ((struct class_146694670 *)(*(ptr_u *)a1));
    if (a2 == NULL) {
        if (v1 != NULL) {
            a2 = (void *)v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)a1 = 0;
        return (uint64_t)a2;
    }
    if (v1 == NULL) {
        v1 = (struct class_146694670 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_146694670 *)(v1))->ctor();
        }
        *(ptr_u *)a1 = v1;
    }
    return sub_14157bba0(a2, v1);
}
