#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412a9530.h"
#include "unsorted/140321750.h"
#include "unsorted/14050c660.h"
#include "unsorted/14050c810.h"
#include "unsorted/14050c850.h"
#include "unsorted/141802960.h"

int16_t class_1463fc780::vf68()
{
    uint32_t v1;
    struct s_14050c730_0 *v2;
    struct class_1463fba30 *v3;
    struct class_1463fcbc0 *v4;

    v1 = this->f0x68_32;
    v2 = (struct s_14050c730_0 *)this->f0x20_64;
    v3 = (struct class_1463fba30 *)sub_14050c730(v2, v1);
    if (v3 != NULL) {
        return ((struct class_1463fba30 *)(v3))->vf68();
    }
    v4 = (struct class_1463fcbc0 *)sub_14050c960(v2, v1);
    if (v4 == NULL) {
        return this->f0x168_16;
    }
    return ((struct class_1463fcbc0 *)(v4))->vf68();
}

int16_t class_1463fba30::vf68()
{
    uint32_t v1;
    struct s_14050c810_0 *v2;
    uint64_t v3;

    v1 = this->f0x68_32;
    v2 = (struct s_14050c810_0 *)this->f0x20_64;
    v3 = ((uint64_t)(sub_14050c810(v2, v1)));
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_141803050(v2, v1)));
        if (v3 == 0) {
            return *(uint16_u *)(((char *)((void *)this)) + 600);
        }
    }
    return *(uint16_u *)(v3 + 272);
}

int16_t class_1463fcbc0::vf68()
{
    return this->f0x150_16;
}
