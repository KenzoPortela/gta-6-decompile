#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcbef0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140b240f0.h"

void sub_142bcbef0(struct class_14633aab0 *a1, void *a2)
{
    if (a1 == NULL) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    *(uint64_u *)a2 = 0xffffffff00000000;
    sub_140b25010((void *)a1 + (uint64_t)a1->f0x78_32 * 48 + 128, 0x5f8173ec, a2); return;
}
