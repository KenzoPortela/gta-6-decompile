#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cacf0.h"
#include "unsorted/144d9a260.h"

void *sub_1442cacf0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8, 4);
    if (v1 != NULL) {
        sub_1442cad30(v1);
    }
    return v1;
}

void sub_1442cad20(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1442cad30(a2); return;
}

void *sub_1442cad30(void *a1)
{
    *(uint64_u *)a1 = 0xe4df46d500000000;
    return a1;
}
