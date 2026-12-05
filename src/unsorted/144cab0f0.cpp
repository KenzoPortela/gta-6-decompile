#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cab0f0.h"
#include "unsorted/1419181c0.h"
#include "unsorted/143150e40.h"
#include "unsorted/144d9a260.h"

void sub_144cab0f0(void)
{
    struct class_14671dd10 *v1;

    v1 = (struct class_14671dd10 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671dd10_vtbl *)((void *)&g_14671dd10));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_144cab130(uint64_t a1, struct class_14671dd10 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671dd10_vtbl *)((void *)&g_14671dd10));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_14671dd10 *class_14671dd10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671dd10_vtbl *)((void *)&g_14671dd10));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
