#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433cdcb0.h"
#include "unsorted/140253860.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140c3b910.h"

void sub_1433cdcb0(struct class_1463fb5d0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1a4_32;
    if (v1 != 0) {
        sub_140255b70(v1);
        a1->f0x1a4_32 = 0;
    }
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->dtor(); return;
}
