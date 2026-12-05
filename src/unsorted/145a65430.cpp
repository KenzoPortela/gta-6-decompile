#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a65430.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1443ad620.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dac8b0.h"
#include "unsorted/1455aa3e0.h"

uint64_t class_1465f48b0::vf2(uint8_t a2)
{
    void *v1;
    struct class_1465f48b0 *v2;
    struct s_144dac8e0_0 *v3;
    struct class_1465f48b0 *v4;

    v1 = ((char *)((void *)this)) + 0x3ce78;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->f0x3cdf9_8 = a2;
    if (a2 != 0) {
        v2 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
        v2->vt->vf10(v2);
        v3 = ((struct s_144dac8e0_0 *)(*(ptr_u *)&g_149aea280));
        sub_144dac8e0(v3);
        sub_1455aa3e0(v3);
    } else if (this->f0x3cdfa_8 == 0) {
        v4 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
        v4->vt->vf9(v4);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
