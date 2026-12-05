#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441004b0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14410ce20.h"
#include "unsorted/14410cff0.h"

void sub_1441004b0(struct class_1465a8b10 *a1)
{
    struct s_1441004b0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1441004b0_32 *)sub_14410ce20(a1);
    v2 = v1->f0x60_64;
    v3 = (void *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    if (v2 != 0) {
        ((fn_t)v2)(v3);
    }
    if (v3 != NULL) {
        *(ptr_u *)v3 = a1;
    }
    v1->f0x50_64 = (uint64_t)sub_14410cff0;
    v1->f0x58_64 = (uint64_t)sub_1401167b0;
    v1->f0x60_64 = (uint64_t)sub_140004380;
    return;
}
