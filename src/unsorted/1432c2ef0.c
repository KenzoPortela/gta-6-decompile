#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c2ef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457429e0.h"

void *sub_1432c2ef0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        sub_1457429e0(v1 + 4);
    }
    return v1;
}
