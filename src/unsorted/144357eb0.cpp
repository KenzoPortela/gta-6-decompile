#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144357eb0.h"
#include "unsorted/1403a81f0.h"
#include "unsorted/1403a8270.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/141197660.h"

struct class_1465e3840 *class_1465e3840::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 240);
    }
    return this;
}
