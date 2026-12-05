#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145877ad0_32 s_14001b020_1
#define s_145877ad0_33 s_14005bce0_43
#define s_145877b90_32 s_140001550_32
#define s_145877b90_33 s_140003a10_33
#define s_145877b90_34 s_140003fc0_33

#define FD_FIELDS_class_1465434c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint8_t f0x1c_8;
struct class_1465434c0 { union { struct class_1465434c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465434c0 
#ifdef __cplusplus
struct class_1465434c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465434c0) == 29, "");

struct class_1465434c0;

extern const uint8_t g_1465434c0[];

uint64_t sub_145877ad0(void *a1, uint64_t a2, uint32_t a3, struct class_1465434c0 *a4);

#ifdef __cplusplus
}
#endif
