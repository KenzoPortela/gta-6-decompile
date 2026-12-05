#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142086a60.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140c12e30.h"

struct class_14653d5b0 *class_14653d5b0::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_14653d5b0_vtbl *)((void *)&g_14653d5b0));
    this->f0x28_64 = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 48)));
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    return this;
}
