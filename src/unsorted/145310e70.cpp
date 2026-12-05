#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145310e70.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1405b6930.h"

uint64_t class_1465f6180::ctor_2()
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    this->vt = ((struct class_1465f6180_vtbl *)((void *)&g_1465f6180));
    v1 = this->f0x14_32;
    if (v1 == 0) {
        v2 = (void *)&g_1465f6180;
        this->f0x10_64 = 128;
        return (uint64_t)v2;
    }
    v3 = 0;
    do {
        v4 = ((char *)((void *)this)) + v3;
        v5 = ((char *)(v4)) + 57;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xed;
        v6 = ((char *)(v4)) + 48;
        v2 = *(ptr_u *)v6;
        if (v2 != NULL) {
            v2 = (void *)VCALL(v2, 0)(v2, 1);
            *(uint64_u *)v6 = 0;
        }
        v3 = v3 + 64;
    } while ((uint64_t)v1 << 6 != v3);
    this->f0x10_64 = 128;
    return (uint64_t)v2;
}
