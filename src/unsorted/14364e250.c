#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364e250.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"

struct class_146483530 *sub_14364e250(void)
{
    struct class_146483530 *v1;

    v1 = (struct class_146483530 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483530;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}
