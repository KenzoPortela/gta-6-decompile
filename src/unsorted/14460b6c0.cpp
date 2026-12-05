#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460b6c0.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/14460b620.h"
#include "unsorted/145073c10.h"
#include "unsorted/145162240.h"

int8_t class_146643fd0::vf4()
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 1)(v1, 0x1f13c983)   == 0) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0xa2e92989)   == 0) {
            return 0;
        }
    }
    v2 = *(uint32_u *)&g_14a958358;
    v3 = v2 - *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(v1)) + 408))))) + 7360);
    if (v3 > this->f0x10_32) {
        v4 = this->f0x14_32 - 1;
        return v4 >= v3;
    }
    return 0;
}
