#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632bae0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632bae0_vtbl { FD_SLOTS_class_14632bae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632bae0_vtbl) == 48, "");
#define FD_FIELDS_class_14632bae0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[24]; \
            uint16_t f0x70_16; \
            uint8_t _pad_0x72[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[30]; \
            uint16_t f0x42_16; \
        }; \
    };
struct class_14632bae0 { union { struct class_14632bae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632bae0 
#ifdef __cplusplus
struct class_14632bae0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632bae0) == 128, "");

struct class_14632bae0;

extern const uint8_t g_14632bac0[];
extern const uint8_t g_14632bad0[];
extern const uint8_t g_14632bae0[];


#ifdef __cplusplus
}
#endif
