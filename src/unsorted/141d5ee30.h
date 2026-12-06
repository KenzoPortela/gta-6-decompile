#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5ee30_0 s_140145b90_0

#define FD_SLOTS_class_146661e20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146661e20_vtbl { FD_SLOTS_class_146661e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661e20_vtbl) == 32, "");
#define FD_FIELDS_class_146661e20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint16_t f0x2c_16; \
            uint8_t _pad_0x2e[50]; \
            uint16_t f0x60_16; \
            uint8_t _pad_0x62[6]; \
            uint8_t f0x68_8; \
            uint8_t f0x69_8; \
            uint8_t _pad_0x6a[2]; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[76]; \
            uint64_t f0xdc_64; \
            uint8_t f0xe4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[48]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[120]; \
            uint32_t f0xe0_32; \
        }; \
    };
struct class_146661e20 { union { struct class_146661e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661e20 
#ifdef __cplusplus
uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661e20) == 229, "");

struct s_140145b90_0;

extern const uint8_t g_146661e20[];

void sub_141d5ee30(struct s_141d5ee30_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
