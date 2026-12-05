#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb5ad0.h"
#include "unsorted/1408f7020.h"
#include "unsorted/1408f70c0.h"
#include "unsorted/140b60960.h"
#include "unsorted/140bfd4b0.h"
#include "unsorted/144fa9440.h"

void class_146393bb0::vf6(uint8_t a2)
{
    if (this->f0xec_32 == 0) {
        sub_144fa9880(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((char *)((void *)this)) + 332);
        sub_140b60960(this, ((uint64_t)(&g_149853dc0)));
        sub_1408f70c0(((struct class_1463943d0 *)(this)), 1);
        if (a2 != 0) {
            this->vt->vf23__purecall(this); return;
        }
    }
    return;
}
