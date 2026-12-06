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

int32_t class_1465b0060::vf9()
{
    uint64_t rdx;
    uint64_t v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;

    v1 = ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf9(rdx);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (this->f0x78_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)this->f0x78_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)this + 120);
        }
        this->f0x78_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v1 = (uint32_t)v1;
    }
    if (this->f0x80_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)this->f0x80_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)this + 128);
        }
        this->f0x80_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v1 = (uint32_t)v1;
    }
    this->f0x88_8 = 0;
    return v1;
}
