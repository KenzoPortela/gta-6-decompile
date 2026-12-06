#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165f610.h"
#include "unsorted/140018350.h"
#include "unsorted/1406e1940.h"
#include "unsorted/140890e50.h"
#include "unsorted/141631c00.h"
#include "unsorted/1420cdfb0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/145252210.h"

uint64_t class_1466838d0::vf7()
{
    void *v1;

    v1 = (void *)this + 2432;
    sub_1452522e0(sub_144da31b0((void *)this + 2320), 0x7585d45d);
    sub_1408925f0(v1);
    sub_1452522e0(sub_144da31b0((void *)this + 2328), 0x7585d45d);
    sub_1408925f0((void *)this + 2440);
    sub_1452522e0(sub_144da31b0((void *)this + 2336), 0x7585d45d);
    sub_1408925f0((void *)this + 2448);
    sub_1452522e0(sub_144da31b0((void *)this + 2344), 0x7585d45d);
    sub_1408925f0((void *)this + 2456);
    return ((struct class_146683980 *)((struct class_146683980 *)this))->vf7();
}

struct class_1461d7230 *class_146683980::vf7()
{
    struct s_1420cdfb0_0 *v1;

    v1 = (struct s_1420cdfb0_0 *)this->f0x6c8_64;
    if (v1 != NULL) {
        sub_1420cdfb0(v1, 0xffffffff);
        this->f0x6c8_64 = 0;
    }
    return v1;
}
