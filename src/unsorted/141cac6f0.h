#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cac6f0_32 s_1400b1780_35

#define FD_SLOTS_class_1463a1f68 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_1463a1f68_vtbl { FD_SLOTS_class_1463a1f68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1f68_vtbl) == 16, "");
#define FD_FIELDS_class_1463a1f68 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[16]; \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[16]; \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint64_t f0xc0_64;  \
    uint8_t _pad_0xc8[32]; \
    uint64_t f0xe8_64;
struct class_1463a1f68 { union { struct class_1463a1f68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1f68 
#ifdef __cplusplus
struct class_1463a1f68 * deleting_dtor(uint32_t a2); uint64_t sub_141cac6f0(void *a2, uint32_t a3); void dtor(); void vf0(struct s_1459c26b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1f68) == 240, "");
struct s_141cac6f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac6f0_33) == 18, "");
struct s_141cac6f0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac6f0_34) == 56, "");
#define s_141cac6f0_0 class_1463a1f68

struct class_1463a1f68;


#ifdef __cplusplus
}
#endif
