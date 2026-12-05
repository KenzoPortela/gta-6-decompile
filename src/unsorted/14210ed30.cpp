#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210ed30.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/140a429e0.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140f2a1f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452dfc40.h"

void class_14666e750::vf30()
{
    struct s_140482540_0 *v1;
    struct s_140482540_0 *v2;

    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    v1 = (struct s_140482540_0 *)this->f0x158_64;
    if (v1 != NULL) {
        ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)this + 320)))->vf1(0);
        sub_140482540(v1);
    }
    v2 = (struct s_140482540_0 *)this->f0x130_64;
    if (v2 != NULL) {
        sub_1452dfc40(((char *)((void *)this)) + 304, 0);
        sub_140482540(v2);
    }
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}
