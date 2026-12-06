#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415346c0.h"
#include "unsorted/140180fe0.h"

void sub_1415346c0(void *a1)
{
    struct class_14663bde0 *v1;

    if (a1 == NULL) {
        return;
    }
    sub_141534700(*(uint64_u *)a1);
    v1 = *(ptr_u *)&g_14abcc310;
    v1->vt->vf12__purecall(v1, a1); return;
}

void sub_141534700(void *a1)
{
    CloseHandle(a1); return;
}
