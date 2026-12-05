#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbcb20_32 s_140001550_32
#define s_142dbcb20_33 s_140003a10_33
#define s_142dbcb20_34 s_140003fc0_33
#define s_142dbcb20_35 s_140003a10_33

#define FD_SLOTS_class_146378400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146378400_vtbl { FD_SLOTS_class_146378400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146378400_vtbl) == 32, "");
#define FD_FIELDS_class_146378400 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint64_t f0x34_64; \
            uint64_t f0x3c_64; \
            uint64_t f0x44_64; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[80]; \
            uint64_t f0xb0_64;  \
            uint8_t _pad_0xb8[80]; \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[244]; \
            uint32_t f0x10c_32; \
        }; \
    };
struct class_146378400 { union { struct class_146378400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146378400 
#ifdef __cplusplus
struct class_146378400 * ctor(); struct class_146378400 * vf0(uint32_t a2); void sub_142dbce50(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146378400) == 276, "");

struct class_146378400;

extern const uint8_t g_146378400[];
extern const uint8_t g_1465642e0[];
extern uint32_t g_149aa40e0;


#ifdef __cplusplus
}
#endif
