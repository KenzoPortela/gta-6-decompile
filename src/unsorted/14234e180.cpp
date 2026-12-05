#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234e180.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/14234df50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461bce40 *class_1461bce40::deleting_dtor(uint32_t a2)
{
    this->f0x58_64 = (uint64_t)&g_146316cb0;
    this->f0x148_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x158_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
