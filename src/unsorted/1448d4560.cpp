#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d4560.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448d4560(void)
{
    struct class_14668cb10 *v1;

    v1 = (struct class_14668cb10 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14668cb10 *)(v1))->ctor();
    }
    return;
}

void sub_1448d4590(uint64_t a1, struct class_14668cb10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668cb10 *)(a2))->ctor(); return;
}

struct class_14668cb10 *class_14668cb10::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cb10_vtbl *)((void *)&g_14668cb10));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0;
    return this;
}

struct class_14668cb10 *class_14668cb10::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_14668cb10_vtbl *)((void *)&g_14668cb10));
    v1 = this->f0x42_16;
    if (v1 != 0) {
        v2 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 72;
        } while ((uint64_t)((uint32_t)v1 << 3) * 9 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
