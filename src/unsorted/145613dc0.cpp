#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145613dc0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/14042de80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1455ea160.h"
#include "unsorted/1456136d0.h"
#include "unsorted/1456140d0.h"

void sub_145613dc0(void *a1, void *a2, uint64_t a3)
{
    sub_145613dd0(a1, 0, a2, a3); return;
}

int32_t sub_145613dd0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    void *v1, *v3, *v6;
    uint64_t v2;
    int32_t v4;
    uint32_t v5;
    uint8_t local_28[32];

    v1 = (void *)sub_1456136d0(8, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    *(uint64_u *)v1 = 0;
    if (v1 != a3) {
        v2 = *(uint64_u *)a3;
        *(uint64_u *)a3 = 0;
        v3 = *(ptr_u *)v1;
        *(uint64_u *)v1 = v2;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 0);
            sub_145613720();
        }
    }
    v4 = (uint32_t)sub_1455ddb3c(*(uint64_u *)a1, a2, a4, v1, ((uint64_t)(sub_1456140d0)));
    if (v4 > -1) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v1;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 0);
            sub_145613720();
        }
        sub_145613720();
        v5 = v4;
    }
    return v5;
}
