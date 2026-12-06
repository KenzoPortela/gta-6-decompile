#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc0850.h"
#include "unsorted/141187270.h"
#include "unsorted/142cfdca0.h"
#include "unsorted/1457dd1e0.h"
#include "unsorted/145999630.h"
#include "unsorted/145bc08f0.h"
#include "unsorted/145bc0910.h"

struct class_146351ac8 *class_146351ac8::ctor()
{
    this->vt = (void *)&g_146351ac8;
    sub_145bc0910((void *)this + 8);
    sub_1457dd1e0((void *)this + 112);
    sub_1457dd1e0((void *)this + 136);
    sub_1459998e0((void *)this + 160);
    sub_1457dd1e0((void *)this + 208);
    this->f0xf8_32 = 0;
    *(uint128_u *)((void *)this + 232) = 0;
    sub_145bc08f0((void *)this + 256);
    *(v256_u *)((void *)this + 280) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)this + 312) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)this + 344) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    return this;
}
