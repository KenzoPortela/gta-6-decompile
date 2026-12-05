#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c22000.h"
#include "unsorted/140a54d90.h"
#include "unsorted/143c21bb0.h"

void sub_143c22000(uint32_t a1)
{
    void *v1;

    if (sub_143c21bb0(a1) != 0) {
        v1 = (void *)sub_140a54d90();
        VCALL(v1, 22)(v1, a1, 0, 0, 61);
    }
    return;
}
