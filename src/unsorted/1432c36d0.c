#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c36d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1432c3740.h"
#include "unsorted/1432c3750.h"
#include "unsorted/1432c3770.h"

void *sub_1432c36d0(void *a1)
{
    *(uint32_u *)a1 = 0xffffffff;
    sub_1432c3740(a1 + 4);
    sub_1432c3750(a1 + 20);
    sub_1432c3770(a1 + 36);
    sub_14002fc20(a1 + 64);
    return a1;
}
