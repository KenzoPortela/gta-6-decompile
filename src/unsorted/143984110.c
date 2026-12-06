#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143984110.h"
#include "unsorted/141910250.h"
#include "unsorted/144d9a260.h"

void *sub_143984110(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(64, 4);
    if (v1 != NULL) {
        sub_141910250(v1);
        sub_141910250(v1 + 32);
    }
    return v1;
}
