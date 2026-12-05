#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d41730.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/144d41550.h"

void *class_146746750::vf27(void *a2)
{
    struct s_144d41730_32 *v1, *v3;
    struct s_144d41730_33 *v2;
    uint32_t v4;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = (struct s_144d41730_32 *)this->f0x60_64;
    v2 = ((struct s_144d41730_33 *)(*(ptr_u *)a2));
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v3 = (struct s_144d41730_32 *)v2->f0x60_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v2->f0x60_64 = (uint64_t)v1;
    v2->f0x68_64 = this->f0x68_64;
    return a2;
}
