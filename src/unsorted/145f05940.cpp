#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05940.h"
#include "unsorted/1404a8b90.h"
#include "unsorted/140652e10.h"

int32_t class_1465bbd90::vf6()
{
    uint64_t v1;

    v1 = sub_1406533b0(((struct class_1465bb960 *)(((char *)((void *)this)) + 24)));
    if ((uint8_t)v1 == 0) {
        v1 = sub_1406533b0(((struct class_1465bb960 *)(((char *)((void *)this)) + 152)));
        if ((uint8_t)v1 == 0) {
            return sub_1406533b0(((struct class_1465bb960 *)(((char *)((void *)this)) + 280)));
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
