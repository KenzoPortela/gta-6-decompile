#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144197e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/141aaff20.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/1441944b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void class_1465b0060::vf9()
{
    uint64_t rdx;
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    if ((uint8_t)((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf9(rdx)   != 0) {
        return;
    }
    if (this->f0x78_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x78_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 120);
        }
        this->f0x78_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (this->f0x80_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0x80_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 128);
        }
        this->f0x80_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x88_8 = 0;
    return;
}
