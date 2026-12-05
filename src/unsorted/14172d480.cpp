#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172d480.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1450f85a0.h"

uint64_t class_146704030::vf66()
{
    uint64_t v1;
    void *v2;
    uint64_t local_10;

    v1 = sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_10);
    v2 = (void *)local_10;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 66)(v2, &local_10);
}
