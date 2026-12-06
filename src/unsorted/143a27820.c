#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a27820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145741480.h"

void *sub_143a27820(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32, 4);
    if (v1 != NULL) {
        sub_145741480(v1);
        sub_145741480(v1 + 16);
    }
    return v1;
}
