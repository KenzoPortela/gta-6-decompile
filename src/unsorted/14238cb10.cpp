#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14238cb10.h"
#include "unsorted/1407bba20.h"
#include "unsorted/14238b630.h"
#include "unsorted/14238b760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459f1c50.h"

struct class_1461cb9b0 *sub_14238cb10(void)
{
    struct class_1461cb9b0 *v1;

    v1 = (struct class_1461cb9b0 *)sub_144d9c160(176, 8);
    if (v1 != NULL) {
        ((struct class_1461c22c0 *)((struct class_1461c22c0 *)v1))->ctor();
        v1->vt = (void *)&g_1461cb9b0;
        sub_1407bc5d0((void *)v1 + 96);
    }
    return v1;
}
