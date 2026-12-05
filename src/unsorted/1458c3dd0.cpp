#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c3dd0.h"
#include "unsorted/14050c330.h"
#include "unsorted/141bdca30.h"
#include "unsorted/141bdca40.h"
#include "unsorted/142345730.h"
#include "unsorted/14530d380.h"
#include "unsorted/1458aadf0.h"

void class_1461bd750::vf10(void *a2)
{
    struct s_141bdca40_0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a2, 1)(a2, &local_1c);
    sub_141bdca30(&local_20);
    if (local_1c == local_20) {
        v1 = (struct s_141bdca40_0 *)sub_1458aae70(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))));
        if (v1 != NULL) {
            sub_141bdca40(v1, this->f0x160_64);
        }
    }
    return;
}
