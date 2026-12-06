#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418dc530.h"
#include "unsorted/144d9a260.h"

void *sub_1418dc530(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32, 4);
    if (v1 != NULL) {
        sub_1418dc560(v1);
    }
    return v1;
}

void *sub_1418dc560(void *a1)
{
    *(v256_u *)a1 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    return a1;
}
