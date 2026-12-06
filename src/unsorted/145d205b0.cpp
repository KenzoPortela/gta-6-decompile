#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d205b0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/142ef7990.h"
#include "unsorted/144d9a260.h"

struct class_1463ae300 *sub_145d205b0(void)
{
    struct class_1463ae300 *v1;

    v1 = (struct class_1463ae300 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = (void *)&g_1463ae300;
    }
    return v1;
}
