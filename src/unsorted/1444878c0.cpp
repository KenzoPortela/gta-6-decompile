#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444878c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"

struct class_1466cdba0 *class_1466cdba0::deleting_dtor(uint32_t a2)
{
    struct s_1444878c0_32 *v1, *v2, *v3;

    this->vt = ((struct class_1466cdba0_vtbl *)((void *)&g_1466cdba0));
    if (this->f0x10_8 == 1) {
        v1 = (struct s_1444878c0_32 *)this->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x10_8 = 0;
    if (this->f0x8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1444878c0_32 *)this->f0x8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 8);
        }
        this->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1444878c0_32 *)this->f0x8_64;
        this->f0x11_8 = 0;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)this)) + 8);
        }
    } else {
        this->f0x11_8 = 0;
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
