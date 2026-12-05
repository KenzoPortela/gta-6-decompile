#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419e5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void class_1465b0e00::vf20()
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    if (this->f0x28_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x28_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 40);
        }
        this->f0x28_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (this->f0x30_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0x30_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 48);
        }
        this->f0x30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x69_8 = 1;
    return;
}
