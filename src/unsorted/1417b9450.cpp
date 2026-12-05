#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b9450.h"
#include "unsorted/140cfea50.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/144d9a260.h"

void sub_1417b9450(void)
{
    struct class_1463a2310 *v1;

    v1 = (struct class_1463a2310 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463a2310 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2310 *class_1463a2310::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2310_vtbl *)((void *)&g_1463a2310));
    this->f0x20_64 = 0;
    return this;
}
