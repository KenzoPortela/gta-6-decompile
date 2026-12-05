#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a6ae40.h"
#include "unsorted/1407cc710.h"
#include "unsorted/143093fb0.h"
#include "unsorted/144d9a260.h"

void sub_145a6ae40(void)
{
    struct class_1463c90e0 *v1;

    v1 = (struct class_1463c90e0 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_1463c90e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463c90e0 *class_1463c90e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463c90e0_vtbl *)((void *)&g_1463c90e0));
    sub_1407cc710(((char *)((void *)this)) + 16);
    sub_1407cc710(((char *)((void *)this)) + 24);
    sub_1407cc710(((char *)((void *)this)) + 32);
    sub_1407cc710(((char *)((void *)this)) + 40);
    sub_1407cc710(((char *)((void *)this)) + 48);
    sub_1407cc710(((char *)((void *)this)) + 56);
    sub_1407cc710(((char *)((void *)this)) + 64);
    sub_1407cc710(((char *)((void *)this)) + 72);
    sub_1407cc710(((char *)((void *)this)) + 80);
    sub_1407cc710(((char *)((void *)this)) + 88);
    sub_1407cc710(((char *)((void *)this)) + 96);
    sub_1407cc710(((char *)((void *)this)) + 104);
    sub_1407cc710(((char *)((void *)this)) + 112);
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    return this;
}
