#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ffb50.h"
#include "unsorted/140652e10.h"
#include "unsorted/1407c6310.h"

int32_t class_1465bbf40::vf6()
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
