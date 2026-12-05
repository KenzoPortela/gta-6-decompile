#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142459c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/144d9dab0.h"

void class_1461d8910::vf4()
{
    void *v1;
    struct s_140128430_0 *v2;

    v1 = ((char *)((void *)this)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140128430_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_140128430(v2);
        this->f0x10_64 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
