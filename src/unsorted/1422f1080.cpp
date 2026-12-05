#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f1080.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1422f1050.h"
#include "unsorted/1456f3170.h"

struct class_1461adf90 *class_1461adf90::deleting_dtor(uint32_t a2)
{
    sub_1456f3600(((char *)((void *)this)) + 24);
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
