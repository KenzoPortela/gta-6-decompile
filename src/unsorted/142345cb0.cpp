#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142345cb0.h"
#include "unsorted/14102d7c0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/142345990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586f380.h"

struct class_1461b4b90 *class_1461b4b90::deleting_dtor(uint32_t a2)
{
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 168)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 144)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 120)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 96)));
    ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
