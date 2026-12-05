#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c3e30.h"
#include "unsorted/141601940.h"
#include "unsorted/141601e30.h"
#include "unsorted/141601e80.h"
#include "unsorted/14234df50.h"
#include "unsorted/14530d380.h"

void class_1461bce40::vf19()
{
    void *v1;
    struct s_141601e80_0 *v2;
    uint8_t local_28[16];

    if ((uint8_t)sub_1458c3eb0(this) != 0) {
        v1 = ((char *)((void *)this)) + 360;
        sub_141601e30(((struct s_14148ff70_34 *)(v1)));
        v2 = (struct s_141601e80_0 *)sub_14530d470(((void *)(sub_141601b90(((struct s_140669d40_32 *)(this->f0x30_64))))));
        sub_141601e80(v2, ((struct s_14148ff70_34 *)(local_28)), this->f0x178_32, ((char *)((void *)this)) + 88, this->f0x17c_32);
        sub_141601c10(((struct s_14148ff70_34 *)(v1)), ((struct s_140057970_32 *)(local_28)));
    }
    return;
}

uint64_t sub_1458c3eb0(struct class_1461bce40 *a1)
{
    return VCALL(&a1->f0x60_64, 2)(((char *)((void *)a1)) + 96);
}
