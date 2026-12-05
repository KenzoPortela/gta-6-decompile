#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302eb50.h"
#include "unsorted/1407a6320.h"
#include "unsorted/1407a6350.h"
#include "unsorted/1409edec0.h"
#include "unsorted/144d9a260.h"

struct class_1463bbee0 *class_1463bbee0::deleting_dtor(uint32_t a2)
{
    ((struct class_146506700 *)((struct class_146506700 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
