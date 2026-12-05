#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d840_vtbl { FD_SLOTS_class_14659d840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d840_vtbl) == 32, "");
#define FD_FIELDS_class_14659d840 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[36]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint8_t f0x50_8;
struct class_14659d840 { union { struct class_14659d840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d840 
#ifdef __cplusplus
struct class_14659d840 * vf0(uint32_t a2); void vf3(struct s_1411c3fa0_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d840) == 81, "");
#define s_14376c910_32 class_146628a10

struct class_14659d840;


#ifdef __cplusplus
}
#endif
