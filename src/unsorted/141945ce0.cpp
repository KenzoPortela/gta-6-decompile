#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141945ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/14034f950.h"
#include "unsorted/140643e70.h"
#include "unsorted/14068ade0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1411a3ea0.h"
#include "unsorted/14130c180.h"
#include "unsorted/141761b00.h"
#include "unsorted/14178ee90.h"
#include "unsorted/141945dc0.h"
#include "unsorted/1454dcdb0.h"

void class_146399910::ctor_2()
{
    uint32_t v1, v3, v4;
    struct s_141945ce0_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_140f980c0_0 *v7;

    this->vt = ((struct class_146399910_vtbl *)((void *)&g_146399910));
    if (this->f0x328_32 != 0) {
        sub_141761ba0(((struct s_140d76970_0 *)(this)));
    }
    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 240)));
        ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_2(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 240)));
        ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_2(); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 240)));
        ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_2(); return;
    }
    v6 = v3 * v2->f0x8_32;
    if (this->f0x338_32 != 0) {
        sub_1411a3ea0(((char *)((void *)this)) + 824, 0);
    }
    v7 = (struct s_140f980c0_0 *)sub_1454dcdb0(*(uint32_u *)(((char *)(v5)) + v6 + 156));
    if (v7 != NULL) {
        if ((uint8_t)sub_140f980c0(v7, 0x4815350a) != 0) {
            sub_14178ee90(v7, 0x4815350a, 0);
        }
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 240)));
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_2(); return;
}
