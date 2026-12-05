#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eede0.h"
#include "unsorted/140b44b60.h"
#include "unsorted/140b44bd0.h"
#include "unsorted/1430ecc70.h"
#include "unsorted/144d9a260.h"

void class_1463ccb30::dtor()
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1463ccb30_vtbl *)((void *)&g_1463ccb30));
    v1 = this->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x8_64;
    v3 = 0;
    do {
        sub_1430ee510(((struct s_14025f410_0 *)(v2 + v3)));
        v3 = v3 + 28;
    } while ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1 != v3);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
