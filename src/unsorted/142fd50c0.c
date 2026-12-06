#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd50c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145882270.h"

void *sub_142fd50c0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16, 4);
    if (v1 != NULL) {
        sub_145882270(v1);
        sub_145882270(v1 + 8);
    }
    return v1;
}
