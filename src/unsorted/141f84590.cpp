#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f84590.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1402254e0.h"
#include "unsorted/140ba8040.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14553bf20.h"

void class_1461fb740::vf17(uint32_t a2)
{
    struct s_141f84590_32 *v1;
    void *v2;
    struct s_141f84590_33 *v3;
    struct s_141f84590_34 *v4;
    struct s_141f84590_35 *v5;
    uint64_t v6;

    if (a2 != 0) {
        return;
    }
    v1 = (struct s_141f84590_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141f84590_33 *)VCALL(v2, 11)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141f84590_34 *)sub_1450e1520(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141f84590_35 *)v4->f0x88_64;
    if (v5 != NULL) {
        v6 = sub_14553bf20(v5->f0x18_32);
    } else {
        v6 = 0;
    }
    if (v6 == this->f0x20_64) {
        this->f0x30_8 = 1;
    }
    return;
}
