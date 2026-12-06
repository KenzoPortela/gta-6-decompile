#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207dbb0_0 s_1405e53a0_0
#define s_14207dbb0_32 s_140040120_33
#define s_14207dbb0_33 s_140073030_34

#define FD_SLOTS_class_14652f1d8 \
    fn_t vf0_deleting_dtor;
struct class_14652f1d8_vtbl { FD_SLOTS_class_14652f1d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652f1d8_vtbl) == 8, "");
#define FD_FIELDS_class_14652f1d8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[22]; \
            uint16_t f0x32_16; \
            uint8_t _pad1_0x34[20]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_14652f1d8 { union { struct class_14652f1d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652f1d8 
#ifdef __cplusplus
struct class_14652f1d8 * deleting_dtor(uint32_t a2); void * sub_143b94ea0(uint64_t a2, void *a3); void sub_145bfae00(); void sub_145bfae00(uint64_t x1); void sub_145bfae70();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652f1d8) == 80, "");

struct class_14652df90;

void sub_14207dbb0(struct class_14652df90 *a1);

#ifdef __cplusplus
}
#endif
