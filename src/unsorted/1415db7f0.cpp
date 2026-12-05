#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415db7f0.h"
#include "unsorted/1407ed790.h"
#include "unsorted/144e8abe0.h"

void class_1465f4440::dtor()
{
    uint32_t v1;

    this->vt = ((struct class_1465f4440_vtbl *)((void *)&g_1465f4440));
    v1 = this->f0x1a8_32;
    if (v1 != 0) {
        if ((v1 & 0x1b) != 1) {
            sub_144e8abe0(((struct s_140b96f50_2 *)(((char *)((void *)this)) + 360)));
        }
        this->f0x1b0_64 = 0;
        this->f0x1b8_8 = 0;
        this->f0x1a8_32 = 0;
    }
    return;
}
