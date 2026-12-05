#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14317c750.h"
#include "unsorted/14316bec0.h"
#include "unsorted/14317c720.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ae8c20.h"

struct class_1466946f0 *class_1466946f0::vf2()
{
    struct class_1466946f0 *v1, *v2;

    v1 = (struct class_1466946f0 *)sub_144f97130(120);
    if (v1 != NULL) {
        ((struct class_1466946f0 *)(v1))->ctor();
        v2 = v1;
    } else {
        v2 = NULL;
    }
    sub_14316cfe0(this, v2);
    return v1;
}
