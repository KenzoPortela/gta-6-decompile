#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c810 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c810_vtbl { FD_SLOTS_class_14632c810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c810_vtbl) == 48, "");
#define FD_FIELDS_class_14632c810 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[14]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[14]; \
            uint16_t f0x32_16; \
            uint8_t _pad1_0x34[14]; \
            uint16_t f0x42_16; \
            uint8_t _pad1_0x44[14]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_14632c810 { union { struct class_14632c810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c810 
#ifdef __cplusplus
struct class_14632c810 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c810) == 88, "");

struct class_14632c810;

extern const uint8_t g_14632c810[];


#ifdef __cplusplus
}
#endif
