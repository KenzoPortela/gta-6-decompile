#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14437a020.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140188af0.h"
#include "unsorted/1418efdd0.h"

void class_1465e5ec0::vf9()
{
    struct s_14437a020_32 *v1;
    void *v2;

    v1 = (struct s_14437a020_32 *)this->f0x2080_64;
    if (v1 != NULL && this->f0x77e0_64 != 0) {
        v2 = *(ptr_u *)v1->f0x3b30_64;
        if (*(uint8_t *)(((char *)(v2)) + 122) != 255 || *(uint8_t *)(((char *)(v2)) + 124) != 255) {
            sub_1418efe30(((struct s_1418efe30_0 *)(((char *)((void *)this)) + 8288)));
        }
    }
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf9(); return;
}
