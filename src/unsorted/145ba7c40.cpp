#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba7c40.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141cd3630.h"
#include "unsorted/14432e760.h"
#include "unsorted/145ba7c80.h"

void class_1465d29f0::vf3(uint64_t a2, void *a3)
{
    struct class_1463ca700 *v1;
    void *v2;

    v1 = (struct class_1463ca700 *)sub_14130ca10();
    if (v1 == NULL) {
        v2 = a3 + 72;
        v1 = NULL;
    } else {
        ((struct class_1463ca700 *)(v1))->ctor();
        v2 = a3 + 72;
    }
    sub_1408e2990(v2, v1); return;
}
