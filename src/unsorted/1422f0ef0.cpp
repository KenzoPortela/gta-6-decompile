#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f0ef0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/1422f0e90.h"

struct class_1461b10e0 *class_1461b10e0::deleting_dtor(uint32_t a2)
{
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)this)) + 24)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
