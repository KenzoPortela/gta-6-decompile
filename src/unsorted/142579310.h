#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465267e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465267e0_vtbl { FD_SLOTS_class_1465267e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465267e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465267e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[28]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[132]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[4]; \
            uint16_t f0xcc_16; \
            uint8_t f0xce_8; \
            uint8_t _pad_0xcf[8193]; \
            uint32_t f0x20d0_32; \
            uint8_t _pad_0x20d4[8204]; \
            uint32_t f0x40e0_32; \
            uint8_t _pad_0x40e4[1036]; \
            uint32_t f0x44f0_32; \
            uint64_t f0x44f4_64; \
            uint32_t f0x44fc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[189]; \
            uint64_t f0xc5_64; \
        }; \
    };
struct class_1465267e0 { union { struct class_1465267e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465267e0 
#ifdef __cplusplus
int32_t vf1(); struct class_1465267e0 * ctor(); struct class_1465267e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465267e0) == 17664, "");

struct class_1465267e0;

extern const uint8_t g_1465267e0[];


#ifdef __cplusplus
}
#endif
