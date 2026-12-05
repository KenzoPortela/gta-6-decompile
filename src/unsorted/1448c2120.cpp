#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c2120.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448c2120(void)
{
    struct class_146691f08 *v1;

    v1 = (struct class_146691f08 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146691f08 *)(v1))->ctor();
    }
    return;
}

void sub_1448c2150(uint64_t a1, struct class_146691f08 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691f08 *)(a2))->ctor(); return;
}

struct class_146691f08 *class_146691f08::ctor()
{
    this->vt = ((struct class_146691f08_vtbl *)((void *)&g_146691f08));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_16 = 0;
    return this;
}

struct class_146691f08 *class_146691f08::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146691f08_vtbl *)((void *)&g_146691f08));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
