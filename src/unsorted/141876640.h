#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141876840_2 s_1400095e0_32
#define s_141876840_32 s_14000cce0_39

#define FD_SLOTS_class_14632da30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632da30_vtbl { FD_SLOTS_class_14632da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632da30_vtbl) == 24, "");
#define FD_FIELDS_class_14632da30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[12]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_14632da30 { union { struct class_14632da30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632da30 
#ifdef __cplusplus
struct class_14632da30 * deleting_dtor(uint64_t a2); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632da30) == 72, "");

struct class_14632da30;
struct s_1400095e0_32;

void sub_141876840(void *a1, uint16_t a2, struct s_141876840_2 *a3);

#ifdef __cplusplus
}
#endif
