#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233e9e0.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/141bdca30.h"
#include "unsorted/1422ae800.h"
#include "unsorted/1422dd890.h"
#include "unsorted/14233e5e0.h"
#include "unsorted/14530d380.h"

void class_1461b65a0::vf10(void *a2)
{
    struct s_14066a890_0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a2, 1)(a2, &local_1c);
    sub_141bdca30(&local_20);
    if (local_1c != local_20) {
        return;
    }
    v1 = (struct s_14066a890_0 *)sub_1422af170(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))));
    if (v1 == NULL) {
        return;
    }
    if (this->f0x175_8 != 1) {
        sub_140b84d20(v1, ((void *)(this->f0x168_64)));
    } else {
        sub_1422dd890(((struct class_1461a2c90 *)(v1)), this->f0x160_32);
    }
    sub_14076c100(v1, 1536);
    return;
}
