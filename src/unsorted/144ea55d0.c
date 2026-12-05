#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea55d0.h"
#include "unsorted/144ea54e0.h"

void *sub_144ea55d0(void *a1, void *a2)
{
    *(uint16_u *)a1 = *(uint16_u *)a2;
    sub_144ea54e0(a2);
    return a1;
}
