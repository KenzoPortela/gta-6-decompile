#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d27340.h"
#include "unsorted/141122610.h"
#include "unsorted/1417b3740.h"
#include "unsorted/143010f70.h"
#include "unsorted/144d9a260.h"

void sub_145d27340(void)
{
    struct class_1463b8d30 *v1;

    v1 = (struct class_1463b8d30 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463b8d30_vtbl *)((void *)&g_1463b8d30));
        ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)v1 + 8)))->ctor();
        ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)v1 + 24)))->ctor();
    }
    return;
}
