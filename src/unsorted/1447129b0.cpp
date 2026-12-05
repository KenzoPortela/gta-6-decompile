#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447129b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402648b0.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140844220.h"
#include "unsorted/1408d04d0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/140b9e800.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/1411ae720.h"
#include "unsorted/144712890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14526ac00.h"
#include "unsorted/14546c910.h"
#include "unsorted/145b600e0.h"

int32_t class_1466683b0::vf27(int32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    return sub_144712c20(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1408d0550(((struct s_1401774e0_36 *)(this)));
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144712af0(this, __noarg, __noarg, a4);
                    return 1;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1408d0550(((struct s_1401774e0_36 *)(this)));
            }
            return 0;
        }
        if (a3 == 1) {
            sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466683b0::vf29()
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (this->f0x150_64 != 0) {
        sub_145b600e0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1402018a0_1 *)(((char *)((void *)this)) + 256)));
    }
    sub_144ecf9b0();
    return 0;
}

void class_1466683b0::vf31()
{
    uint64_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_140b9dd00(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(this->f0x10_64 + 156)))) + 48))), 0))), ((void *)(v1)), 0.25f);
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 352)));
    sub_140c30d70(((struct class_146417b70 *)(this)));
    sub_144ecf9b0(); return;
}

void sub_144712af0(struct class_1466683b0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144712af0_32 *v1;
    void *v2;
    struct s_140b9f420_0 *v3;
    uint8_t local_38[4];
    uint32_t local_34;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x150_64 != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_144712af0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 256;
    sub_1408490d0(&local_34);
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 352)), local_34, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    sub_1408e2260(v2, ((void *)(&g_1466687d0)));
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x160_64))) != 0) {
        if ((uint8_t)sub_1402130b0(v2) != 0) {
            sub_1402104d0(((struct class_146657060 *)(v2)), v1, ((void *)(&g_1466687d0)), 0);
            sub_140003c10(((struct s_140003c10_0 *)(a1->f0x160_64)), local_38);
            sub_140210b40(((struct s_1400199d0_0 *)(a1->f0x150_64)), local_38, ((void *)(&g_1466d6148)));
            v3 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0);
            sub_140b9f420(v3, ((struct s_1400199d0_0 *)(a1->f0x150_64)), 0.25f, 0, 0, 0);
        }
    }
    if (a1->f0x150_64 == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

int8_t sub_144712c20(struct class_1466683b0 *a1)
{
    struct s_1402648b0_0 *v1;
    bool v2;
    uint32_t local_c;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)156))));
    local_c = (uint32_t)sub_1402648b0(v1, 0x8d0239c3);
    sub_1404b8950(v1, 0x8535c102, &local_c, 0x8000);
    v2 = sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)156) + 1640))), 438) == 0;
    sub_144ecf9b0();
    return v2;
}
