#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143618e40.h"
#include "unsorted/1412b5c70.h"
#include "unsorted/144d9a260.h"

void *sub_143618e40(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(12, 4);
    if (v1 != NULL) {
        sub_143618e80(v1);
    }
    return v1;
}

void sub_143618e70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143618e80(a2); return;
}

void *sub_143618e80(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_1412b5c70(a1 + 4);
    return a1;
}
