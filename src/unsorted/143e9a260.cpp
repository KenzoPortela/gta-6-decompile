#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9a260.h"
#include "unsorted/1407cd5b0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/1429ea3c0.h"

void sub_143e9a260(int32_t a1)
{
    void *v1;
    uint8_t local_48[56];

    if ((uint8_t)sub_1407cd910((uint32_t)a1) != 0) {
        ((struct class_146309d00 *)((struct class_146309d00 *)local_48))->ctor((uint32_t)a1);
        v1 = (void *)sub_140a54d90();
        VCALL(v1, 19)(v1, local_48, 0);
    }
    return;
}
