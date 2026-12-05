#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd8d70.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141789170.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/144859640.h"
#include "unsorted/144862c40.h"
#include "unsorted/1448634d0.h"
#include "unsorted/145bd8fc0.h"

void class_146682a00::vf1()
{
    uint32_t v1, v4;
    struct s_14485cc00_0 *v2;
    struct s_145bd8d70_32 *v3;
    uint32_t local_14;

    sub_141789170(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 40)), this->f0x10_32);
    sub_145bd8fc0(((struct s_140d8cef0_41 *)(this->f0x28_64)), &local_14);
    if (local_14 + 2 <= 2) {
        return;
    }
    v1 = *(uint32_u *)&g_14aa52818;
    v2 = (struct s_14485cc00_0 *)this->f0x8_64;
    *(ptr_u *)&g_14aad3d00 = v2;
    if (v1 == 0) {
        v3 = (struct s_145bd8d70_32 *)g_14aa52808;
        v4 = 0;
    } else if (*(uint32_u *)&g_14aa52898 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52888;
        v4 = 1;
    } else if (*(uint32_u *)&g_14aa52918 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52908;
        v4 = 2;
    } else if (*(uint32_u *)&g_14aa52998 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52988;
        v4 = 3;
    } else if (*(uint32_u *)&g_14aa52a18 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52a08;
        v4 = 4;
    } else if (*(uint32_u *)&g_14aa52a98 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52a88;
        v4 = 5;
    } else if (*(uint32_u *)&g_14aa52b18 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52b08;
        v4 = 6;
    } else if (*(uint32_u *)&g_14aa52b98 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52b88;
        v4 = 7;
    } else if (*(uint32_u *)&g_14aa52c18 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52c08;
        v4 = 8;
    } else if (*(uint32_u *)&g_14aa52c98 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52c88;
        v4 = 9;
    } else if (*(uint32_u *)&g_14aa52d18 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52d08;
        v4 = 10;
    } else if (*(uint32_u *)&g_14aa52d98 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52d88;
        v4 = 11;
    } else if (*(uint32_u *)&g_14aa52e18 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52e08;
        v4 = 12;
    } else if (*(uint32_u *)&g_14aa52e98 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52e88;
        v4 = 13;
    } else if (*(uint32_u *)&g_14aa52f18 == 0) {
        v3 = (struct s_145bd8d70_32 *)&g_14aa52f08;
        v4 = 14;
    } else {
        if (*(uint32_u *)&g_14aa52f98 != 0) {
            this->f0x40_32 = 0xffffffff;
            sub_14485cc70(((struct s_14485cc70_0 *)(&g_14aa4d4f0)), this); return;
        }
        v3 = (struct s_145bd8d70_32 *)&g_14aa52f88;
        v4 = 15;
    }
    v3->f0x8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_14485cc00(v2, v3);
    }
    this->f0x40_32 = v4;
    sub_14485cc70(((struct s_14485cc70_0 *)(g_14aa52808 + (v4 << 7))), this); return;
}
