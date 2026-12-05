#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457745b0.h"
#include "unsorted/14037fea0.h"
#include "unsorted/1407c6310.h"

void *class_1465bbf40::vf3(void *a2)
{
    float v1;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 24)), ((uint64_t)(&local_3c)));
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 280)), ((uint64_t)(&local_40)));
    v1 = as_f32(local_3c) + as_f32(local_40);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 152)), ((uint64_t)(&local_44)));
    *(float_u *)a2 = v1 * as_f32(local_44);
    return a2;
}
