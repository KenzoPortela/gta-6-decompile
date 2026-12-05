#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c25040.h"
#include "unsorted/141fd0420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

struct class_14634cd40 *class_14634cd40::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_14634cd40_vtbl *)((void *)&g_14634cd40));
    v1 = this->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            sub_1459e60c0(((void *)(*(uint64_u *)(((char *)(v4)) + 16))), *(uint16_u *)(((char *)(v4)) + 26));
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
