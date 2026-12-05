#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a2aad0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/140164010.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/1426480d0.h"
#include "unsorted/1426481a0.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9a260.h"

void sub_144a2aad0(void)
{
    ((struct class_1466c97d0 *)((struct class_1466c97d0 *)&g_14a02dad8))->dtor(); return;
}

void sub_144a2aae0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02db60))->dtor(); return;
}

void sub_144a2aaf0(void)
{
    ((struct class_1466ca050 *)((struct class_1466ca050 *)&g_14a02dbb0))->dtor(); return;
}

void sub_144a2ab00(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc08))->dtor(); return;
}

void sub_144a2ab10(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc28))->dtor(); return;
}

void sub_144a2ab20(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc38))->dtor(); return;
}

void sub_144a2ab30(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc50))->dtor(); return;
}

void sub_144a2ab40(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a02de50))->dtor(); return;
}

void sub_144a2ab50(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dea8))->dtor(); return;
}

void class_1466ca050::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_1466ca050_vtbl *)((void *)&g_1466ca050));
    v1 = this->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                sub_140164010(((void *)(*(uint64_u *)v4)));
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    if (this->f0x32_16 != 0) {
        v5 = this->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}

struct class_1466ca050 *class_1466ca050::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466c97d0::dtor()
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8, v9, v10;

    this->vt = ((struct class_1466c97d0_vtbl *)((void *)&g_1466c97d0));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = this->f0x28_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x20_64;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)(v6)) + v7);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    }
    if (this->f0x2a_16 != 0) {
        v9 = this->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x1a_16 != 0) {
        v10 = this->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}

struct class_1466c97d0 *class_1466c97d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
