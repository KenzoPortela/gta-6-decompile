#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172d1e0_32 s_140a79160_32

#define FD_SLOTS_class_1463e5540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e5540_vtbl { FD_SLOTS_class_1463e5540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5540_vtbl) == 72, "");
#define FD_FIELDS_class_1463e5540 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[8]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e5540 { union { struct class_1463e5540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5540 
#ifdef __cplusplus
struct class_1463e5540 * ctor(); struct class_1463e5540 * deleting_dtor(uint32_t a2); struct class_1463ea180 * sub_14172d1e0(); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5540) == 112, "");
#define s_14172d1e0_0 class_1463e5540

struct class_1463e5540;
struct class_1463ea180;

extern const uint8_t g_1463ea180[];


#ifdef __cplusplus
}
#endif
