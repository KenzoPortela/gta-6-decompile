#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420780a0.h"
#include "unsorted/1407e9090.h"

void sub_1420780a0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 34);
    if (*(uint8_t *)(a1 + 28) != 0) {
        sub_1407e9100(a1 + 96, 0);
    }
    if (v1 != 0) {
        sub_1407e9100(a1 + 96, 1); return;
    }
    return;
}
