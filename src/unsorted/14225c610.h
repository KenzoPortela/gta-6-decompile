#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466259f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466259f8_vtbl { FD_SLOTS_class_1466259f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466259f8_vtbl) == 16, "");
#define FD_FIELDS_class_1466259f8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[24]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[32]; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[8]; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[32]; \
    uint64_t f0xc0_64;
struct class_1466259f8 { union { struct class_1466259f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466259f8 
#ifdef __cplusplus
struct class_146209118 * ctor(uint32_t a2); struct class_146209118 * ctor_2(uint32_t a2); struct class_146209118 * ctor_3(uint32_t a2); struct class_146209118 * ctor_4(uint32_t a2); struct class_146209118 * ctor_5(uint32_t a2); struct class_146209118 * ctor_6(uint32_t a2); struct class_146209118 * ctor_7(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466259f8) == 200, "");

struct class_1466259f8;
#define s_144faf870_0 class_146209118
struct class_146209118;


#ifdef __cplusplus
}
#endif
