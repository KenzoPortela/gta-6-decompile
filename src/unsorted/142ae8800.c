#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae8800.h"
#include "unsorted/141cedb30.h"
#include "unsorted/144d9a260.h"

struct class_14632c1e0 *sub_142ae8800(void)
{
    struct class_14632c1e0 *v1;

    v1 = (struct class_14632c1e0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c1e0;
        sub_141cedb30((void *)v1 + 8);
    }
    return v1;
}
