#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025b50.h"
#include "unsorted/140007980.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1455060a0.h"

void class_14640ee90::vf30()
{
    struct s_14048ab40_0 *v1;
    struct s_142025b50_32 *v2;

    v1 = (struct s_14048ab40_0 *)this->f0x390_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x390_64 = 0;
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}
