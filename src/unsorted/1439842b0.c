#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439842b0.h"
#include "unsorted/141bea470.h"
#include "unsorted/144d9a260.h"

void *sub_1439842b0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32, 4);
    if (v1 != NULL) {
        sub_141bea470(v1);
        sub_141bea470(v1 + 16);
    }
    return v1;
}
