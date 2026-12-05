#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb1890.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_144cb1890(void)
{
    struct class_146720618 *v1;

    v1 = (struct class_146720618 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146720618_vtbl *)((void *)&g_146720618));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_144cb18d0(uint64_t a1, struct class_146720618 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146720618_vtbl *)((void *)&g_146720618));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_146720618 *class_146720618::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146720618_vtbl *)((void *)&g_146720618));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
