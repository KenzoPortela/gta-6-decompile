#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419e680.h"
#include "unsorted/140001000.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1407391f0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1465b0510 *sub_14419e680(struct class_1465b0510 *a1, uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    a1->vt = ((struct class_1465b0510_vtbl *)((void *)&g_1465b0510));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 48);
    }
    a1->f0x30_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 40);
    }
    a1->f0x28_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 32);
    }
    a1->f0x20_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
