#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d41530.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14180fee0.h"
#include "unsorted/141810000.h"
#include "unsorted/143240200.h"

int32_t sub_145d41530(struct s_145d41530_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x30_32;
    if (v1 != -1) {
        sub_143ec9470(v1);
        a1->f0x30_32 = 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 64;
    sub_14180fee0(((struct s_14003ac60_0 *)(v2)));
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v2))->vf30();
    if (a1->f0x38_32 == 1) {
        v3 = a1->f0x38_32;
        a1->f0x38_32 = v3 == 1 ? 4 : v3;
    }
    a1->f0x3c_32 = 0;
    v4 = a1->f0x38_32;
    a1->f0x38_32 = 0;
    return v4;
}
