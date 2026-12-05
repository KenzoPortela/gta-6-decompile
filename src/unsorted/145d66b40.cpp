#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d66b40.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140e6db00.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145310e70.h"
#include "unsorted/14546b690.h"
#include "unsorted/1454b33d0.h"

void sub_145d66b40(struct s_145d66b40_0 *a1)
{
    void *v1, *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    sub_14546b690(a1, 0);
    sub_140792c10(((char *)((void *)a1)) + 8, 0);
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        a1->f0x10_64 = 0;
    }
    ((struct class_1465f6180 *)((struct class_1465f6180 *)((uint64_t)a1 + 6768)))->ctor_2();
    sub_1454b3980(((char *)((void *)a1)) + 32);
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, a1);
    }
    a1->f0x0_64 = 0;
    return;
}
