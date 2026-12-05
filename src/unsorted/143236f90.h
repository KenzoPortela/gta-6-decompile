#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/143237060.h"

#define FD_SLOTS_class_1465af8e0 FD_SLOTS_class_1465af050
struct class_1465af8e0_vtbl { FD_SLOTS_class_1465af8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465af8e0_vtbl) == 328, "");
#define FD_FIELDS_class_1465af8e0 FD_FIELDS_class_1465af050 \
    uint8_t _pad_0x57a[6]; \
    uint64_t f0x580_64;  \
    uint32_t f0x588_32;
struct class_1465af8e0 { union { struct class_1465af8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465af8e0 
#ifdef __cplusplus
int8_t vf38(struct s_1400044d0_32 *a2, void *a3); struct class_1465af8e0 * ctor(struct s_144181f50_1 *a2); uint128_t vf39();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465af8e0) == 1420, "");
#define s_143236f90_32 class_146628a10

struct s_144181f50_1;

uint64_t class_1463db120__vf1(uint64_t a1, struct s_144181f50_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
