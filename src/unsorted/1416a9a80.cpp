#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a9a80.h"
#include "unsorted/140129c60.h"
#include "unsorted/140765e40.h"
#include "unsorted/1413db550.h"
#include "unsorted/144d9a260.h"

struct class_146559500 *class_146559500::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_146694670 *v2;

    this->vt = ((struct class_146559500_vtbl *)((void *)&g_146559500));
    if (this->f0xd2_16 != 0) {
        v1 = this->f0xc8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x8_64 = (uint64_t)&g_14671a010;
    v2 = (struct class_146694670 *)this->f0x10_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
