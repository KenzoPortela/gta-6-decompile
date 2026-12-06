#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144940500.h"
#include "unsorted/14493fdd0.h"
#include "unsorted/14493fdf0.h"
#include "unsorted/144d9a260.h"

void *sub_144940500(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(28, 4);
    if (v1 != NULL) {
        sub_14493fdd0(v1);
        sub_14493fdf0(v1 + 8);
    }
    return v1;
}
