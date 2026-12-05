#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f42a0.h"
#include "unsorted/140003970.h"
#include "unsorted/1400039c0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408ff700.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void class_1466527e0::vf30()
{
    sub_1417f42c0(this);
    ((struct class_146651560 *)((struct class_146651560 *)this))->vf30(); return;
}

void sub_1417f42c0(struct class_1466527e0 *a1)
{
    struct s_1417f42c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1417f42c0_32 *)a1->f0x6a8_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x6a8_64 = 0;
    }
    return;
}

void class_146651560::vf30()
{
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 808)));
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 1216)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 928)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 968)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1008)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1048)));
    sub_1408ff770(((struct class_14632f570 *)(this))); return;
}
