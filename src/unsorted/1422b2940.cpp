#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b2940.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

struct class_14619c280 *class_14619c280::deleting_dtor(uint32_t a2)
{
    struct s_1422b2940_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_1422b2940_32 *)this->f0x5a0_64;
    v2 = this->f0x59c_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + 207;
        v4 = (uint64_t)v2 * 304;
        do {
            v5 = v1->f0x120_64;
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)v3 & 0xfffffffffffffff0);
            }
            sub_14257f700(((struct s_1401424c0_35 *)(v1)));
            v1 = ((struct s_140147450_32 *)(((char *)((void *)v1)) + 304));
            v3 = ((char *)(v3)) + 304;
            v4 = v4 - 304;
        } while (v4 != 0);
        v1 = (struct s_1422b2940_32 *)this->f0x5a0_64;
    }
    this->f0x59c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x598_32 = 0;
    this->f0x5a0_64 = 0;
    this->vt = ((struct class_14619c280_vtbl *)((void *)&g_14619c0e0));
    this->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
