#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421a40f0.h"
#include "unsorted/1421a40c6.h"

void sub_1421a40f0(struct _RTL_CRITICAL_SECTION *a1, void *a2)
{
    InitializeCriticalSection(a1);
    a1->f0x28_32 = 1;
    *(uint32_u *)a2 = 0;
    return;
}
